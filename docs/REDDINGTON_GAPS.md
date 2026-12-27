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
