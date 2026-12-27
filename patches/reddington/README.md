# Reddington patches for upstream

Local changes made while matching, waiting to go upstream. Apply in number order from a Reddington checkout with
`git apply`.

| Patch | What it does |
| --- | --- |
| 0001 | Gate: trim the padding after a backward jump or a jump table. Draft: ignore `fs:[0]` in exception frames. New gate flag `--suggest-symbols`. |
| 0002 | Source reader: `new`, `delete` and inline helper functions, so `search` no longer refuses most C++ sources. |
| 0003 | `search` says when `--furthest` stopped it, in place of "no equal spelling found" after one spelling. |
| 0004 | Gate: a list entry `symbol|cleanup:N` checks routine N of a function's exception clean-up segment, the frame handler included. |
| 0005 | A symbol map entry `source|symbol` holds for one source only, for the static initialiser names the compiler numbers per file. |
| 0006 | New permuter rewrite `flip-conditional`: exchanges the arms of a `?:`. |
| 0007 | Source reader: member functions defined inside a class, and `T name(args);`. Without it `search` refuses most C++ drafts. |
| 0008 | `search` with a decorated `SYMBOL:` found none of its own spellings in a batch and reported that no draft compiles. |
| 0009 | A draft that calls `::Function` did not compile inside the `namespace vN` wrapper, so `search` reported that no draft compiles. |
| 0010 | A draft whose blocks are placed differently scored distance 0 while its bytes differed, so `search` had nothing to follow. A tiebreak on block layout fixes the score. It has not yet produced a match. |
| 0011 | `search` could drop a write or a statement to come nearer, so a kept draft no longer described the function. `--keep-meaning` limits the rewrites and takes out leftovers such as `x + 0`. |
| 0012 | A draft full of `goto` could not be rewritten into structured code outside `draft`. `unjump FILE...` takes the gotos out, `search` also starts from that spelling, and every step is checked against the control-flow graph of the source. |
| 0013 | `unjump` copied the common tail of a large `switch` into every case. It now makes the tail the `default` case and the jumps `break`s (0x409430: 98 gotos to none, the same code from the compiler). |
| 0014 | The gate refused every `__asm`, so a function whose original source had a hand-written loop could never be described. A source may now keep a block when it states its evidence on a `// HAND-ASSEMBLY:` line and the block holds an instruction the compiler never writes (`loop`, `lodsb` and the like). `_emit`, data directives and `naked` stay refused. |
| 0015 | Draft: a division by a constant (the one-operand `imul` with its shift and sign steps) was refused as "a long multiplication". With it `0x0040f4a0` (2,756 bytes) gets a draft. |
| 0016 | New command `keep`: gates a candidate and the kept source, and replaces it only on `SAME` or a strictly nearer DISTANCE. It writes the OPEN header and DISTANCE line itself. Replaces a project script. |

The patches change Reddington code, which is under the Apache License 2.0.
