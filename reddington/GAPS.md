# What Reddington could not do here

Cases from the True Love work with Reddington 0.92.0 on 27 December 2026, with the feature each one points to. A match
means the gate printed `SAME` with 0 masked bytes.

## 1. A struct passed by value: 0x004038e0

`draft` refused it (`an argument is not on the stack`). By hand it matches as `src/tl_004038e0.cpp`: a four-field
rectangle built in a local and passed by value. The order of the assignments decides the match: left, right, top,
bottom. Building it with a constructor in argument order does not.

Feature: read `sub esp, N` followed by stores through a copy of `esp` as a struct passed by value, and let `search` try
the orders of the field assignments.

## 2. Imports held in registers round a loop: 0x00414a70 (not matched)

`draft` refused it (`the stack depth differs round a loop`). The body closes a sound device in a `while` loop, then
unlocks and frees a memory handle. Hand spellings compile to the wrong size: 91 bytes at best with `/O1`, 97 with `/Ox`
and more than the target's 102 with `/O2`. The target keeps zero in `ebx`, which the `/O2` attempts do not.

The closest hand spelling given to `search` got 1 spelling tried before it stopped:

```cpp
void S::fn_00414a70(void)
{
    if (open) {
        if (wave) {
            while (waveOutClose(wave)) {
                waveOutReset(wave);
            }
            wave = 0;
        }
        if (locked) {
            GlobalUnlock(memory);
            locked = 0;
        }
        if (!keep) {
            if (!memory) {
                return;
            }
            GlobalFree(memory);
        }
        memory = 0;
    }
}
```

Features: draft loops that call through a register; make `search` say why it stopped after 1 spelling.

## 3. Near misses need a much larger budget: 0x00402530

The default `search` left it at distance 4.9. With `--tries 20000` it matched after 12,977 spellings. The source
it found needed tidying by hand (`src/tl_00402530.cpp`), and an assignment inside the call arguments
(`height = this->unkc`) turned out to be needed: without it the function is 96 bytes, not 90.

Features: give near misses more tries automatically; try assignments inside arguments early.

## 4. A match that reads an unset variable: 0x0041ef61 (not committed)

`search` matched it only with a local that is read before it is set:

```cpp
long S1::fn_0041ef61(int p1, S2 *p2, int p3)
{
    long v0;

    return !p2 || !p2->fn_0041fedc(&p2) ? v0 = this->fn_0041e492() : v0;
}
```

The spellings without it that were tried by hand come to 42 bytes, not 43.

Feature: mark results that read an unset local, and rank them below a plain spelling.

## 5. Switch tables: 0x00410d40

See `SWITCH_TABLES.md`. It matches only with `behind=40`, which `tools/function_list.py` does not read. This one is a
gap in this project's tool, not in Reddington.

## 6. Exception unwinding: the largest group

`draft` refused 68 functions below 0x00415476; 36 of them for `segment FS`, the exception frame. Seven destructors match
by hand only with `tables/eh_symbols.toml` (see `EH_DESTRUCTORS.md`).

Features: draft functions with exception frames; let `--symbols-from-names` name the frame handler.

## 7. Other draft refusals below 0x00415476

| Functions | Reason | Example |
|---|---|---|
| 8 | a register without a value is read | 0x00408a80 |
| 7 | the stack depth differs where paths meet | 0x00402c10 |
| 5 | an argument is not on the stack | 0x004039c0 |
| 3 | a long multiplication | 0x0040bd10 |
| 2 | `LODSB` | 0x00403210 |
| 2 | flags of an instruction that is not followed | 0x004124d0 |
| 1 each | `ADC`, a write outside the frame, a saved register is used, a stack slot without a value, the stack depth differs round a loop | 0x00403110, 0x004047c0, 0x00406200, 0x00409c00, 0x00414a70 |

## 8. Smaller things

- `rounds` and `search` accept functions in the run-time library's range (0x00415476 to 0x0041c3ef), which this project
  does not count. A way to pass held-back ranges would avoid sorting them out by hand.
- `search` reads each `source` relative to the current folder, not to the `--functions` file, so a run from elsewhere
  refuses every draft with `no such file or directory`.
- `stitch` refused 197 matched files, for example with `size differs` for 0x00401010 (112 bytes against 103), although
  `regress` prints `SAME` for the same file. It seems to count the padding after the function; the cause is not checked.
  What it did stitch, 10,295 bytes, gave an image equal to the original.

## 9. A register choice: 0x00406fc0 (not matched)

`draft` refused it (`the stack depth differs where paths meet`). This hand source has the right flow, but keeps the
device number in `ecx` where the target keeps it in `eax`, and so needs one `xor eax, eax` fewer in the target:

```cpp
int Music::fn_00406fc0(unsigned long value)
{
    if (open) {
        if (!device)
            return 0;
        f10 = 1;
        track = value;
        Parms parms;
        parms.from = value & 0xffff;
        if (mciSendCommandA(device, 0x806, 1, &parms))
            return 0;
        fn_00407150(volume);
        playing = 1;
    }
    return 1;
}
```

`search --tries 20000` went through 20,484 spellings and came from distance 41.8 to 11.0, with no match.

Features: a rewrite that returns a value already known to be zero (`return device;` was tried by hand and did not do it
alone); report the code's own length in a `size differs` line. The line gives 128 here, which includes the padding,
while the code is 115 bytes against 116.

## 10. Inline assembly in the original: not a gap to close

0x00403110, 0x00403210, 0x00404970 and 0x00410e00 (1,132 bytes) use `loop`, `lodsb` or `xlatb`, which the compiler does
not write from C++. This project does not accept inline assembly, so they cannot be matched under its rules as they
stand. A feature that would help: have `census` mark such functions so that no time goes into them.

## Padding after a short backward jump or a jump table

`0x0040bff0` ends in `jmp` (`eb`) back into its own body. `withoutPadding` in `internal/adapters/x86/gate/compare.go`
trims `nop` padding only after a `ret` or a tail jump, so the object's function measures 176 bytes against 174 and reads
`DIFFERENT`, though every byte outside the call displacements equals the original. `0x0040dc60` and `0x0040db00` are the same case: each ends in its jump tables (460 against 464, 340 against 352). Suggested change: also trim when the
declared bytes end in an unconditional jump that stays inside the function, or in a jump table of the function.

Local workaround (27 December 2026): the gate used for this branch also trims padding when the declared bytes end in a
backward jump inside the function or in a jump table entry. Upstream is fixing this. Until then 0x0040bff0, 0x0040db00
and 0x0040dc60 count as matched only with the patched gate.

## The `search` distance limit

`search` leaves alone a source whose distance is over `--furthest`. A run that reports `1 spellings` has hit this, not a
lack of rewrites (see the loop and imports case above). `--furthest 100000` removes the limit.

## Script command handlers: an inline reader

About 30 methods read big-endian words from a script pointer. Each matched once the read was written as an inline function
that returns the value, with the pointer advanced outside it (`0x0040de30`, `0x0040d490`, `0x0040e1e0`). `draft` writes
the byte stores in line and `search` does not introduce a helper. A rewrite that does would cover the family.

## Exception frames in `draft`

Reddington 0.92.0 `draft` refuses a function that reads `fs:[0]` (`segment FS`), so no C++ function with an exception
frame gets a draft. A local patch makes a load of `fs:[0]` read as 0 and drops the stores to it, which is enough to draft
the body: 367 of 437 unmatched functions draft with it. The drafts carry no destructors, so they are a starting point
and do not match as written. Example: 0x004035d0 (126 bytes, `/O2 /GX`).


## Patterns that could become drafter, permutation or gate features

Each of these turned a hand-written attempt into a match on 27 December 2026.

### Drafter

| Target shape | Source to emit | Example |
| --- | --- | --- |
| Frame with a state number, `??3` after a null test on a member | `delete member;` with a class per destructor address | 0x004076d0 |
| `??2(n)`, null test, constructor call, `xor eax,eax` on the other path | `x = new T(args);` | 0x00408b80 |
| Vtable store first, then member and base destructor calls in reverse order | a destructor: emit the class, its members and its base | 0x0040f080 |
| Base constructor call, state 0, vtable store, `mov eax,esi` | a constructor with a base class | 0x004035d0 |
| Copy constructor into a stack slot, destructor before every return | a local object, such as `CString s(g);` | 0x00408dd0 |
| Two byte stores to a stack word, then a word load | an inline big-endian read returning `unsigned short` | 0x0040e040 |
| `shr ax,4` then `shl eax,4` with no `and` | the shift is inside an inline helper, the multiply outside | 0x0040e040 |

### Permutation moves

- The order of the zero stores and a `memset` in a constructor (0x0040efb0: `a, b, l, c, d` matched).
- Read type (`int` or `unsigned short`), `a = b = Read(p)` against two statements.
- Array row length one larger than the loop count, so the stride is a round number (0x0040efb0).

### Gate and list

Done in a local patch: `reddington-x86gate --suggest-symbols` prints the address the target implies for each name
the symbol file lacks. The verdict does not change. On 0x00401b30, 0x004025d0, 0x00408a80 and 0x0040d850 with an empty
symbol file, all 14 suggestions that could be compared agreed with the entries made by hand.

- A symbol file entry is needed for every mangled class name. The addresses can be read from the exception data: each
  cleanup stub jumps to the destructor it needs, and `tables/mfc_functions.csv` names the MFC ones. The gate or the
  drafter could propose these entries instead of a person writing them.
- A source that compiles to several functions needs the `// SYMBOL:` line. The list writer could choose the only symbol
  of the right size.

## Search on near misses

`search` refused 7 of 8 near misses written in C++, for `new`, `delete` or a helper function in the file.
`reddington/patches/0002` fixes that. With it, all eight are searched and none matches yet. Still to add:

- Sources a few bytes away only in stack slots (0x00402e80, 0x00407300) need moves that change which local or
  argument gets which slot: splitting or merging a variable, and adding or removing a named intermediate.
- 0x004054d0 and 0x00402680 differ only in register choice. No current move reaches them.
- `reddington/patches/0002` makes the line say when `--furthest` stopped the search.

## Exception code (27 December 2026)

- Clean-up routines and frame handlers in `.text$x` had no selector, so matched parents left them uncounted.
  `reddington/patches/0003` adds `<symbol>|cleanup:N`. A routine ends at a `ret` or `jmp` that no earlier branch jumps
  past: the routine for a returned object jumps over its `jmp` to a `ret`.
- A function with `try`/`catch` matches with `behind=N`, where N is the catch block the compiler puts after the function
  inside its symbol. The function's own decorated name has to be in `tables/eh_symbols.toml`, because the catch table
  points back into the function. `--suggest-symbols` does not always offer it. `tools/progress.py` now accepts
  `behind=N` on a header line. The catch block is compared but its bytes are not counted.

## Duplicated epilogue in exception-handling functions

Three open functions (`0x401170`, `0x4062f0`, `0x40f130`) differ mainly in layout at the exit. The
original has one epilogue and the failure path jumps to it. MSVC 6 at `/O2 /GX` gives each path its
own copy for every source shape tried (two returns, a result variable, `goto`, nested ifs). `/Os`
shares the epilogue but also changes the prolog to `__EH_prolog`, which the original does not use.

Feature that would help: when the gate sees a size difference equal to one epilogue length, say so
in the verdict instead of only reporting `size=`.

## Static initialisers

Visual C++ 6 writes a file's static initialiser as a five-byte jump (`_$E2`) and a body (`_$E1`), and
a guarded clean-up routine for selectany-style data. Ordinary source reproduces them. Three gaps:

- The names repeat in every file. Patch 0005 adds `source|symbol` entries to the symbol map.
- `map` lists some bodies as part of the thunk before them (`0x41c492`, `0x41e01b`, `0x423291`, `0x4232b4`,
  `0x426a37`, `0x426a70`), so the function list refuses a header there. The bodies gate `SAME` but are not counted.
- The guarded clean-up routines at `0x425d83`, `0x425f7b` and `0x426b2b` refer to a flag byte in the
  object's `.bss` with no symbol, so the gate masks it. A way to place a local `.bss` reference by the
  address the target uses, checked for consistency across the file, would close it.

## Spellings that decided a match (27 December 2026)

Each of these turned a near miss into `SAME` by hand. The permuter or drafter could try them.

| Target shows | Spelling that gave it | Function |
| --- | --- | --- |
| no `xor eax, eax` on the null path of an accessor | `this == 0 ? 0 : m_hWnd`, not `this ? m_hWnd : 0` | `0x41cf69` (patch 0006) |
| byte pairs written to a stack word, pointer advanced once | an inline reader that fills an `unsigned short` through `unsigned char*`, result held in an `int` | `0x40a1b0` |
| field stores in another order | `items[i].field` in place of a `T*` local | `0x402c10`, `0x404970` |
| two registers for a point reset | `POINT none = { -1, -1 }; last = none;` | |
| `rep`-free clear loop | a loop over `int*` in place of `memset` | `0x407290` |

## Flag sweep over the open functions

Every open draft was gated with `/O1`, `/O2`, `/Oa` and `/Ow` variants. Only one moved, so the wrong flags are not
what holds the rest back. A gate option that does this sweep by itself would save a script.

## Search gaps found on 27 December 2026

| Gap | What happened | Patch |
| --- | --- | --- |
| Member bodies and `T name(args);` | The C source reader refused drafts written that way. | 0007 |
| Decorated `SYMBOL:` in a batch | Spellings wrapped in `namespace vN` were not found, so no draft appeared to compile. | 0008 |
| `::Function` calls | They do not compile inside `namespace vN` when the draft itself declares the function. | 0009 |
| Block layout | Distance 0 with different bytes, as at `0x420f63`. | 0010 |

## The shared epilogue (open)

`0x401170`, `0x4062f0`, `0x40f130` and `0x413e10` share one epilogue between several returns in the original. Our
builds repeat it. The original at `0x401170` sends its success path (`mov eax, 1`) back into the epilogue of the first
`return 0`.

Tried on `0x401170`, with no effect or a worse score: `/G3` to `/G6`, `/Ox`, `/Ob1`, `/Os`, `/Oa`, `/Ow`, `/Oi-`,
`/Og-`, `/Oy-`, `/EHs`, `/GR`, `/Gz`, `/MD`, `/MT`, and `goto` spellings of the returns. `/Os` with exceptions switches
to `__EH_prolog` and a frame pointer, which the original does not have.

## Search can change what a draft does (patch 0011)

Several of `search`'s rewrites drop or alter behaviour: a statement is removed, a type changes, a constant moves. That is
harmless for a `SAME` result, because every byte is judged. It is not harmless for a draft that is kept at a distance,
because the next reader takes it as a description of the function. `search --keep-meaning` uses only rewrites that
cannot change behaviour and removes leftovers such as `x + 0`. Drafts kept from earlier searches were replaced by the
nearest version that keeps the function's meaning, so some distances are further than before. Drafts that started from a
generated first attempt have still not been read against the disassembly.

`cut` on the gate's output also hid results: a long decorated name pushes the `DISTANCE` fields past any short limit.

## Inline assembly inside C++ functions (open)

0x403110 and 0x403210 are ordinary C++ member functions with a block of hand-written assembly in the middle: a
`rep movsb`, `movsw`, `movsd` row copy, and a `lodsb` and `loop` transparent copy. They have compiler prologues and call
other functions, so they are not assembly routines, and no C source produces the block. They stay `OPEN` with correct C.
To judge such a function Reddington would need a way to accept a reviewed assembly block, which this project's rules do
not allow today. That is the maintainer's decision.

## Identical returns that are not merged (open)

0x4148f0 and 0x414b40 keep a separate copy of each `return 0` path in the original. Every spelling and flag set tried
here merges them into one, so both stay short or long by the size of the copies.

## Generated first drafts hide the shape (working note)

The `goto` drafts from the generated first attempts scored far from the target and `search` could not move them, because
no chain of small rewrites turns them into structured code. Reading the disassembly and writing each function again
moved the wipe effects at 0x410f70 to 0x412d30 much nearer, several to within a few bytes of the right size. They share
one shape: compute the source and destination pointers, wait on `timeGetTime`, copy a band with a colour key, then
invalidate. A lifter that recovered loops as `for` and `while` would have started much closer.

## Gotos in existing sources (patch 0012)

`draft` could structure its own output, but a source that was already written kept its gotos. `unjump` runs the same
passes on a source, adds `break`, `continue`, loops for backward jumps and copies of short returns, and drops any step
that changes the control-flow graph. On the drafts here it brought 0x40f130 from order 35 to 19, 0x40b070 from 612 to
562 and 0x409430 from 620 to 584.

Still open: comments inside a function body are lost, and gotos that jump between two arms of a choice stay.

## Hand-written assembly inside C++ functions (patch 0014)

Some blitters copy their rows with `loop`, `lodsb` or `rep movs` blocks that Visual C++ does not produce. The maintainer
allows assembly where the original really was assembly and it is not there to force a match. Such a block stays in its
C++ function, with a `// HAND-ASSEMBLY:` line that states the evidence. Everything around the block is still C++.
This replaces the earlier note that inline assembly functions stay open for good.

## The copy of the program in use has been patched (not a tool gap)

The drive check at 0x00401650 was changed after it was compiled. After `cmp eax, 5` (is this a CD drive?) six `nop`
bytes stand where a conditional branch was, and a later `test eax, eax` is followed by an unconditional `jmp`. A scan of
the program's own functions found no other run of `nop` inside code. A compiler does not write these bytes, so this
function cannot match this copy. It needs the unpatched program; until then it stays open.

The copy in use has SHA-256 `d76603ac149d9d11f89eb1f30b696575353be44e247306971da771b3c77852ad`. To check another copy:

| Address | File offset | This copy | An unpatched copy should have |
|---|---|---|---|
| 0x004016b1 | 0x16b1 | `90 90 90 90 90 90` | a six-byte conditional branch (starts `0F 8x`), most likely `0F 85` |
| 0x00401775 | 0x1775 | `EB 2A` | a two-byte conditional branch (`74` or `75`), most likely `75` |

The right-hand column is what the surrounding code suggests, not something seen in an original. When a new copy arrives,
gate every matched function against it again before counting anything, since it may differ elsewhere too.

## Shared exit sequences under /O2 with an exception frame

`0x00413fd0` (and `0x0040f130`) return from several places, and the target has one `ret`: each early return is
`xor eax,eax` and a jump to it. The same source under `/O2 /GX` gets a copy of the whole exit sequence at most returns.
Seen with small test functions and Visual C++ 6.0 build 8168:

- With less than about 0x80 bytes of locals the exit is copied (three `ret` in a two-exit function).
- With a local buffer of 64 bytes or more beside a 0x44-byte object, or with a second object that needs unwinding, there
  is one `ret`. `0x00404d70` matches with one `ret` and four returns.
- `/Os` also gives one `ret`, but changes the exception frame to `__EH_prolog`, which the target does not have.
- `goto` to one label halves the copies and does not remove them.

`0x00413fd0` has a 0x60-byte frame, so neither condition explains it. A feature that would help: `search` reporting
"the target shares its exit" and trying the source shapes that lead to that.

## Parameter widths and spare slots

Visual C++ 6 reuses a dead parameter's slot for a local, and which slot it picks depends on the declared width of the
parameters. `0x00402e80` differed only in slot offsets until its last parameter was 16 bits wide. Patch 0021 lets
`search` try this. A caller declares the same type and has to be changed by hand: `search` works on one file.

## Loops over fixed-size records

A loader that reads a byte stream in a loop was drafted with a byte pointer advanced after each field. The original
advances once per record. Declaring the record as a structure of byte arrays and stepping a pointer to it took
`0x004047c0` from `order=45 size=12` to `order=28 size=0`. A lifter that sees one induction pointer with a constant
stride and several constant offsets could write that structure itself.

## A catch block listed as a function of its own

The function list made `0x004153a7` a 22-byte function. It is the catch block of `0x0041532e`, behind that function's
`ret`. No C source can match it alone, and the first function cannot match at the listed size. Joining the two rows made
both `SAME`. A tool that reads the unwind tables could join such rows itself, or at least report them.

## A nearer score can change what the code does

`search` without `--keep-meaning` may score a spelling nearer that reads another pointer, drops a store or drops an
argument. `keep` cannot tell. Run long searches with `--keep-meaning`, and read a kept candidate before committing it.
The search output also drops the comments of the source it started from (names guessed, offsets, what was tried), so a
project loses its notes when it keeps one. Wanted: `keep` or `search` carries them over.

## Where the open functions stand (from `score`)

A count of what kind of difference is left, to choose the next rewrite by. `sweep` at 4000 tries finds nothing more on any
of them today.

- registers only (order 0, size 0): 2: 0x00413960 (2 of 286 bytes), 0x00402680 (8 of 186 bytes)
- right size, some order differences (order 1 to 10): 6: 0x00408600 (8 of 172 bytes), 0x0040c9c0 (6 of 616 bytes), 0x0041caf0 (30 of 119 bytes), 0x00410e00 (31 of 356 bytes), 0x00402190 (26 of 276 bytes), 0x004105d0 (30 of 76 bytes)
- further: 50

## `keep` measured the kept source with the candidate's switches

`keep` built one function row from the candidate and gated both sources with it. A candidate under other switches, or
without the `SYMBOL:` line, made the kept source measure far off, so a worse candidate replaced it. Attempts were lost
that way here: offering every version in the history back to the fixed `keep` recovered about twenty functions.
Fixed in the local patch: the kept source is measured as its own header says, and `keep` refuses a candidate for
another address.

## A clean-up routine's `SYMBOL:` line was taken for the function's

`keep`, `sweep` and `score` took the first `SYMBOL:` line anywhere in a source. Where the function itself needs none but
its exception clean-up routines do, the function was built under a routine's symbol, so the search never measured it
(0x413e10 reported "no draft compiles"). Fixed in the local patch: only the lines before the next routine's header count.

## Stack slots in a different order

0x401370 and 0x407300 have every instruction and register right; only some locals lie 4 bytes apart. Declaration order
and names, tried over a hundred spellings, do not move them. No rewrite or draft step decides the slot order. A measured
rule for how cl 12 lays out the frame would let a draft choose the spelling.

## The body of an inline helper is never rewritten

0x413960 was two bytes off: one pointer load went to `edx`, not `eax`. No rewrite of the function changed it. It matched when
two things were changed together:

- the inline member `Plays()` reads its field into a local, `int s = scene;`, before the range test, and
- the step before it is written `if (busy == 4) busy = 2; else busy = busy == 6 ? 3 : 0;`.

Search rewrites the function under test only, so the first change is out of its reach. A rewrite that names a repeated field
read inside the inline functions of the same file, or `search` running its rewrites over those bodies too, would cover it.
The local patch now covers this: `search` applies meaning-keeping rewrites to
inline functions and class members in the same file (`helper <name>`).

Scoring hand-made variants with `score` is cheap (a few hundred in under a minute) and is what found it.

## A wrong data name reads as distance zero

A draft that indexes a table from the wrong base compiles to the right
instructions, and only the reference differs. `score` printed all-zero
distance with no reason. The local patch now prints the gate's fault and the
name that would resolve. 0x4105d0 matched this way. Still open: apply the
suggested name automatically in `sweep`.

## Grouping locals into a helper is not a move search knows

0x407ab0 matched only with the image's pixel pointer and pitch held in a local
structure, filled by an inline function and read through an inline accessor.
That order, `(line * pitch + x) + bits`, did not come out of any spelling with
plain locals. 0x4033c0 and 0x408510 came nearer the same way. A rewrite that
moves two locals read from one pointer into such a structure would let search
find it on its own.

## `sweep` explored with a handful of rewrites

`sweep` always passed `--keep-meaning`, so only a few rewrites ran and a small
function was exhausted after some dozens of spellings. The local patch adds
`sweep --any-meaning`, which uses all of them and keeps exact matches only, and
lets spellings at the same distance rotate through the search pool.

## Search never turns a free function into a member

A `__stdcall` function and a member function with the same stack arguments return the same way, so a draft can be
written free when the original was a member. The sign: the original keeps `ecx` for no visible use, often passing it
untouched to the next call, and allocates the next register instead (`edx` where the draft uses `ecx`). One function
went from 30 wrong bytes to a match by becoming a member. Wanted: a rewrite, or a hint beside DISTANCE.

## `sweep --any-meaning` drops near misses, even safe ones

With `--any-meaning`, `sweep` keeps only accepted sources, because a near miss may no longer do what the function does.
Running `search` on the sweep's `open1.toml` and reading `<out>/nearest` by hand recovered a spelling that was safe and
that the gate ranked nearer. Done in the local patch: `sweep` names such drafts "read before keeping".

## A nearer DISTANCE can come from code that does something else

`search` without `--keep-meaning` wrote a chunk walker that always returns nothing, and `keep` scored it nearer than
the correct draft it would have replaced. It was caught only by reading it. Wanted: `keep` says when a candidate came
from a rewrite that may change meaning, so that a person reads it before it replaces a correct draft.

## Automatic first drafts: what still needs a hand

`adopt` over Ghidra's text left 89 of 113 drafts of the open functions unmeasured, 52 of them on calls through import
slots. With the calls named and the missing declarations added (in the local patch), 89 of 113 are measured. No new own
function matches from this yet, and on the large functions the automatic draft is far from the kept one. Rewrites that
would close part of that distance, none of which `decompile` or `adopt` does today:

- A structure returned by value arrives as a first pointer parameter that the function fills and returns.
- A row copy written in inline assembly (`adc cl,cl` with `rep movsb/movsw/movsd`) comes out as three C loops. The
  compiler never writes that sequence, so a lifter could recognise it and write the block.
- Repeated address arithmetic over a surface is an inline helper in the original.
- A function that keeps `ecx` for a callee is a member function although it reads no field.

## `draft` did not read what the project declares

Closed by local patch 0045 (`draft --learn`). A callee's convention and argument count came from its code alone.

## One stack slot ranked an almost equal draft behind much worse ones (patch 0046)

Without a frame pointer the locals lie at `[esp+N]`, and the gate spelled N as part of the instruction. A frame one slot
larger than the target's moved every such operand, so `order` counted them all as wrong. 0x413110 had a draft of exact
size with 10 differing bytes that ranked `order=16`, behind a draft with 179 differing bytes. N now counts in `slots`,
as `[ebp+N]` already did. The kept drafts' `DISTANCE` lines are measured again with this.

## Three things `draft` did not read (patches 0047 to 0049)

Reported by work on other decompilations.

- A function whose only use of `ecx` is handing its object to an imported class member was not seen as a method.
- A signed division by two written as `sar r,1; jns; adc r,0` was refused at the `adc`.
- A one-operand `imul` of two values that are not constants was refused as a long multiplication, although only its low
  half was used.

None of the three changes how many True Love functions can be drafted.

## Open: one stack slot more than the target (0x4108b0, 0x412290, 0x413110)

Each has a draft of exact size whose only known difference is a frame 4 bytes larger. The target keeps a spilled pitch
in the first slot of a rectangle that is declared later. Tried without effect: compiler switches that the gate allows,
braces, inline copy helpers and members, temporaries and four ways of building the rectangle.

## A statement behind a `switch` could not be said in each case (patch 0050)

0x409c00 decodes with a `switch` inside a loop. The pointers step inside each case in the target, and the drafts stepped
one of them behind the `switch`. Writing it in each case by hand took the draft from 202 to 68 wrong bytes. No rewrite did
that, so `search` could not.

Patch 0050 adds `sink-case-tail` and `lift-case-tail`. Both keep the meaning, so they run under `--keep-meaning`: they need
a `default`, and every case must end by itself. When the moved statement and the last one of a case each step a local of
their own, that case may take them in either order. On the old draft, `search --keep-meaning` now finds the same step:
`DISTANCE order=9 size=14 slots=0 regs_local=0 regs_eval=4 bytes=68` (was `order=9 size=20 ... bytes=202`).

Still by hand: the length read as `(unsigned char)(len >> 8) + ((unsigned char)len << 8)`, which took it to
`order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=9`. A rewrite for byte order spellings is the next candidate.

## `adopt` refused functions that read values without a source (patch 0051)

14 functions had no draft from any tool. Ghidra writes `unaff_EBP`, `extraout_ECX` or `LOCK()` for them, and `adopt`
refused each one. `adopt --draft-unknown` declares the values as variables that nothing sets and drops the lock marks.
All 14 then give a source. Seven of those did not compile as written, and six were fixed by hand:

- a reference cast of an address, `(const Rect &)(int)(void *)x`
- a member function called without an object
- a callee declared with one argument count and called with another
- a call through a global typed `char *`, and arithmetic on a typed pointer

Those four shapes are the next `adopt` gaps.

## Functions with no draft, and why

| Address | Reason |
|---|---|
| 0x417dd8, 0x417e2e | only a jump to another function, so there is no body to write |
| 0x426ee0 to 0x427868 (13 entries of 13 bytes or less) | unwind pieces that the compiler writes; the gate proves them with their parent function |


## A structure one field too long hid a match (patch 0052)

A draft sizes a local structure from the room in the frame and can put one field too many. Every slot then moves, and
`search` had no rewrite for it. `0x41ec38`, `0x41ea6c` and `0x41f108` each matched once the field was taken off by hand.
`reddington/patches/0052` adds the `struct-tail` rewrite (unused last field named `unk...` only).

Still wanted, seen the same day: `map` could read the catch tables, so that a catch block is not listed as a function of
its own (`0x41f0f8`, `0x426582`), and `draft` could write the `try`/`catch` around it.

## `score` hid why a byte-equal draft failed (patch 0053)

`0x425530` scored `order=2 size=0 ... bytes=0` with no reason; the cause was a call to the wrong routine, which only
`regress` named. `reddington/patches/0053` prints the reason whenever no byte differs.

## Two source shapes `search` could not reach (patches 0054, 0055)

Both were found by hand on MFC functions.

- How a case leaves its `switch`: with `goto L;` standing behind the switch, `break;` and `goto L;` in a case say the
  same, but the compiler keeps another copy of a shared tail. This moved `0x41f36e` from size 9 to size 3.
  `reddington/patches/0054` adds `case-exit` (also for a `return` of a name or a number).
- Where a loop keeps its test: `while (c) {...}` is compiled with the test at the bottom; `while (1) { if (!c) break;
  ...}` leaves it at the top. This moved `0x426dd1` from 129 bytes to 10. `reddington/patches/0055` adds `guard-loop`.

Both keep the meaning, so `search --keep-meaning` uses them.

## `search` left a byte-equal spelling open for want of a name (patch 0056)

At `0x409c00` several spellings had every byte right and were `DIFFERENT` only because the symbol map did not hold
`_strncpy`. `keep --add-symbols` added it and the gate printed `SAME`; `search` had no such step.
`reddington/patches/0056` gives `search` the same flag.

## `search` counted the exception list as a wrong address (patch 0057)

Every function with a handler uses `fs:[__except_list]`, which the linker makes `fs:[0]`. The search's own reading of
an object took it for an address of the program, so its table of faults listed each such function with moves that
differ only there, and its ranking carried the same extra weight on every spelling. `reddington/patches/0057` reads it
as 0. The gate's `DISTANCE` lines did not change (all open drafts were measured again). `diff` still prints `fs:[A]`.

## Nothing compared the insides of functions (patch 0058)

`twins` takes whole identical bodies and `similar` ranks whole functions. `reddington/patches/0058` adds
`similar --runs N`: for each open function, the stretches of N or more instructions that another function with the same
switches has, with registers and stack offsets (`exact`) or without (`loose`). The first run on this program showed
that the open functions `0x410f70` to `0x412d30` are largely the same code, up to 272 bytes in one stretch.

## Shared code had to be carried over by hand (patch 0059)

The draft of `0x00411910`, put onto its twin `0x00411b20`, took the first distance measure from 49 to 24; the draft of
`0x00411190` took `0x00410f70` from 51 to 37. `reddington/patches/0059` adds `similar --runs N --graft DIR`, which writes
such candidates for every open function; `keep` judges them. A nearer graft can still be wrong in meaning: one turned a
bottom-up loop into a top-down one and was taken as nearer until the direction was put back by hand.

## search refused functions that keep a hand-assembly block (patch 0060)

The gate accepts an `__asm` block backed by a `// HAND-ASSEMBLY:` line, but `search` answered `REFUSED` for the three
functions that have one, and, once they parsed, dropped that line from its drafts so none compiled. `reddington/patches/0060`
reads the block as one opaque statement and keeps the line. None of the three matches yet.

## Open observations (no patch yet)

- `0x00413110`: the target keeps a spilled local and a later `CRect` in one stack slot. No source shape tried (scoped blocks, inline helpers, parameter passing) makes the compiler overlap them, and `search` has no rewrite that changes slot sharing.
- `0x0040d710`: one byte. The target sets `edx` to zero and compares a word with it, then reloads `ecx` differently; the `xor edx,edx` / `setz` pattern suggests the parameter is an `int`. A `bool` parameter gives the right size only because three separate errors cancel, so it is not the answer.
- `0x0040f130`, `0x00413e10`, `0x00401170`: the target jumps to one shared epilogue where every return shape tried makes the compiler duplicate it.


## Switch tables were scored as instructions (patch 0061)

A function with a large `switch` ends in a jump table and a byte table. The distance measurement decoded both as
instructions, so the `order` field was mostly noise from table bytes, and a draft with the right structure ranked behind a
worse one. Also, `behind=N` was only applied when the candidate had exactly the declared length, so a near miss was measured
against a cut target. `reddington/patches/0061` reads the tables as data (one token per address and per index byte) and
measures against size plus `behind` whatever the candidate's length. On the two script handlers, `order` went from 86 to 36
(0x40b070) and from 563 to 312 (0x409430) with no source change. `SAME` is decided on bytes and is unchanged.

Still open: the function table's size stops before the byte table, and `draft` does not write `behind=N` for it. Declare it
by hand on the header line.

## search refused member-pointer calls (patch 0062)

A function that calls through a pointer to member, such as `(this->*handler)(x)`, was refused with `"->*" where ")"
belongs`, so search, and every rewrite behind it, never ran on it. The tokenizer knew `->*` but the expression parser
did not. Patch 0062 reads and writes `->*` and `.*`, with a test on made-up source.

## search could not choose which locals sit next to each other (patch 0063)

Several drafts have every instruction and register right and differ only in stack offsets. Reordering declarations does
not move them: Visual C++ places a plain local by how the function uses it. The members of a local structure get
neighbouring slots in the order they are declared. Patch 0063 adds the rewrite `gather-locals`, which puts two or three
scalar locals into one local structure, with a test on made-up source. Done by hand on 0x4055d0, the same idea took
`slots` from 26 to 20.

## search could not end a local's life (patch 0064)

A draft of 0x4055d0 had every instruction right and 16 bytes of stack offsets wrong. In the original, a rectangle built
after a loop sits in the slots the loop's locals had, which Visual C++ 6 does only for blocks whose lives do not overlap.
No order or grouping of declarations reaches that. Patch 0064 adds the rewrite `scope-block`, which moves a declaration
and the statements that use it into a block of their own, with a test on made-up source. Found by hand, the block and a
two-word structure for each width made 0x4055d0 SAME (667 bytes).

## search could not widen a local (patch 0065)

The match of 0x4055d0 needed two widths each to be the first word of a two-word structure, as a size of which only one
side is used. No rewrite made such a structure: `gather-locals` only groups locals the source already has. Patch 0065
adds `pair-local`, with a test on made-up source.

## Open: two values loaded in the other order (0x408600, 0x402190)

Both drafts are 8 bytes off: a member of `this` and a value on the stack are loaded into each other's registers. Operand
order, grouping, staged assignment, inline helpers, renamed locals, extra declarations in front and compiler switches
all give the same object. Copying the member into a local is further off.

## `--keep-meaning` left the stack-layout rewrites out (patch 0066)

A rewrite is used under `--keep-meaning` only when it is named in a list, and the three layout rewrites were not.
0x4108b0 was SAME with its two pitches in one structure, a change `gather-locals` makes, but the project's sweeps run
with `--keep-meaning` and never tried it. Patch 0066 adds the three to the list.
