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

The patches change Reddington code, which is under the Apache License 2.0.
