# Reddington patches for upstream

Local changes made while matching, waiting to go upstream.

- **To use them:** apply `v0.98.0-local.patch` to a checkout of Reddington `v0.98.0` with `git apply`. This is the
  checked form: it applies cleanly and `go test ./...` passes.
- **To read or upstream them one by one:** the numbered files. 0001 to 0027 were written against `v0.95.0` and apply to
  it with `git am`; they were then merged with `v0.98.0` (upstream had taken parts of some), and 0028 onwards sit on that
  merge. So the numbered files do not apply in one run to any release.

| Patch | What it does |
| --- | --- |
| 0001 | New gate flag `--suggest-symbols`. (The padding trim and the `fs:[0]` draft fix that began in this patch are upstream since 0.95.0.) |
| 0002 | Source reader: `new`, `delete` and inline helper functions, so `search` no longer refuses most C++ sources. Also: `search` says when `--furthest` stopped it, in place of "no equal spelling found" after one spelling. |
| 0003 | Gate: a list entry `symbol|cleanup:N` checks routine N of a function's exception clean-up segment, the frame handler included. |
| 0004 | A symbol map entry `source|symbol` holds for one source only, for the static initialiser names the compiler numbers per file. |
| 0005 | New permuter rewrite `flip-conditional`: exchanges the arms of a `?:`. |
| 0006 | Source reader: member functions defined inside a class, and `T name(args);`. Without it `search` refuses most C++ drafts. |
| 0007 | `search` with a decorated `SYMBOL:` found none of its own spellings in a batch and reported that no draft compiles. |
| 0008 | A draft that calls `::Function` did not compile inside the `namespace vN` wrapper, so `search` reported that no draft compiles. |
| 0009 | A draft whose blocks are placed differently scored distance 0 while its bytes differed, so `search` had nothing to follow. A tiebreak on block layout fixes the score. It has not yet produced a match. |
| 0010 | `search` could drop a write or a statement to come nearer, so a kept draft no longer described the function. `--keep-meaning` limits the rewrites and takes out leftovers such as `x + 0`. |
| 0011 | A draft full of `goto` could not be rewritten into structured code outside `draft`. `unjump FILE...` takes the gotos out, `search` also starts from that spelling, and every step is checked against the control-flow graph of the source. |
| 0012 | `unjump` copied the common tail of a large `switch` into every case. It now makes the tail the `default` case and the jumps `break`s (0x409430: 98 gotos to none, the same code from the compiler). |
| 0013 | The gate refused every `__asm`, so a function whose original source had a hand-written loop could never be described. A source may now keep a block when it states its evidence on a `// HAND-ASSEMBLY:` line and the block holds an instruction the compiler never writes (`loop`, `lodsb` and the like). `_emit`, data directives and `naked` stay refused. |
| 0014 | Draft: a division by a constant (the one-operand `imul` with its shift and sign steps) was refused as "a long multiplication". With it `0x0040f4a0` (2,756 bytes) gets a draft. |
| 0015 | New command `keep`: gates a candidate and the kept source, and replaces it only on `SAME` or a strictly nearer DISTANCE. It writes the OPEN header and DISTANCE line itself. Replaces a project script. |
| 0016 | New command `score`: gates every `OPEN` source of a folder and lists them nearest first, the ones that now match on top. 67 open functions take 6 seconds. |
| 0017 | `keep` and `score` read the switches from the first header line, so a source that also heads its clean-up routines is measured. |
| 0018 | New command `diff`: the target's instructions beside a source's, registers kept, addresses masked. Replaces a project script. |
| 0019 | New command `cleanups`: finds each function's exception clean-up routines through the target's unwind table and heads those that are `SAME`. Replaces three project scripts, and found 53 routines they had missed. |
| 0020 | `--add-symbols`: writes the address the target implies for each new name into the symbol map, prints it and gates again. Opt-in; upstream leaves this to a person and need not take it. |
| 0021 | `search` and `permute` try other widths for parameters, member functions included, which moves which spare slot holds a local |
| 0022 | The `DISTANCE` of a near miss no longer counts the padding behind the function |
| 0023 | `share-tail` also gives each arm of an `if`/`else` its own copy of a guarded statement that follows |
| 0024 | `keep` leaves a source in place when the candidate would drop another match the source claims |
| 0025 | `decompile`: candidates for unmatched functions from Ghidra's console decompiler, built from its source |
| 0026 | `count-down` rewrite: a counting loop counts its bound down (pattern read from decompiler output) |
| 0027 | `sweep`: search and keep over every open source; `keep` carries the source's notes over |
| 0028 | adopt learns types from matched sources; sweep forwards search flags; exhaustive search honours --keep-meaning |
| 0029 | keep measures the kept source with its own switches and symbol |
| 0030 | keep refuses a candidate for another address than the kept source's |
| 0031 | decompile --learn tells Ghidra the signatures of matched functions and calls them by their convention |
| 0032 | A clean-up routine's SYMBOL line is not the function's |
| 0033 | permute: add the copy-parameter rewrite |
| 0034 | permute: add the copy-before-loop rewrite |
| 0035 | permute: add the move-declaration rewrite |
| 0036 | permute: add the declared-type rewrite (the Shorten test's fake now compares the signature too) |
| 0037 | score: when only a reference differs, name it and suggest the data name that would resolve |
| 0038 | permute: rewrite the bodies of inline helpers and class members beside the function |
| 0039 | search: let spellings at the same distance rotate through the pool |
| 0040 | sweep: --any-meaning uses every rewrite and keeps exact matches only |
| 0041 | x86gate: sweep --any-meaning names near misses for a person to read |
| 0042 | x86gate: adopt names calls through import slots and declares names it cannot place |
| 0043 | docs: what adopt does with Ghidra's text |
| 0044 | permute: gofmt the search test |
| 0045 | `draft --learn`: calls follow the declarations of the matched sources |
| 0046 | DISTANCE: `[esp+N]` offsets count as `slots`, not as instruction differences |
| 0047 | `draft`: handing the object to an imported member makes a method |
| 0048 | `draft`: `sar`/`jns`/`adc` is a signed division by two |
| 0049 | `draft`: a one-operand multiply whose low half is used is a plain multiply |
| 0050 | `search`: move the statement behind a `switch` into every case and back (`sink-case-tail`, `lift-case-tail`) |
| 0051 | `adopt --draft-unknown`: draft functions that read values the decompiler has no source for |
| 0052 | `struct-tail` rewrite: take the unused last field off a local structure |
| 0053 | `score` prints the reason when no byte differs |
| 0054 | `case-exit` rewrite: `break` in a case <-> the `goto` or `return` behind the `switch` |
| 0055 | `guard-loop` rewrite: `while (c)` <-> `while (1) { if (!c) break;` |
| 0056 | `search --add-symbols`: add the names a nearest spelling lacks, and accept it on `SAME` |
| 0057 | `search` ranking: `fs:[__except_list]` in the object is `fs:[0]`, not a wrong address |
| 0058 | `similar --runs N`: stretches of instructions that open functions share with other functions |
| 0059 | `similar --graft DIR`: donors' sources under each open function's name, for `keep` to judge |
| 0060 | `search` reads functions that keep a `HAND-ASSEMBLY` block, and keeps that line in what it writes |
| 0061 | switch tables are measured as data, and near misses with `behind=N` against the whole extent |
| 0062 | search reads the pointer-to-member operators `->*` and `.*` |
| 0063 | search gathers plain locals into a local structure (`gather-locals`), for differences in stack offsets alone |
| 0064 | search puts a declaration and its uses in a block of their own (`scope-block`), so later locals may share their stack slots |
| 0065 | search gives one local a two-word structure with an unused word (`pair-local`), moving the slots after it |
| 0066 | `--keep-meaning` may use `gather-locals`, `scope-block` and `pair-local`, which change only where locals sit |

0028 onwards apply in order on upstream v0.98.0 with 0001 to 0027 merged into it, one patch per gap.

`v0.98.0-local.patch` is the whole local change set on top of upstream v0.98.0 as one diff: everything in the numbered
patches, the type learning of `adopt` (`--learn`), and the `keep` and search fixes. The numbered patches apply to the
older base they were written on.

The patches change Reddington code, which is under the Apache License 2.0.
