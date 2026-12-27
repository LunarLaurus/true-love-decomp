# Reddington patches for upstream

Local changes made while matching, waiting to go upstream. Apply in number order from a Reddington checkout with
`git apply`.

| Patch | What it does |
| --- | --- |
| 0001 | Gate: trim the padding after a backward jump or a jump table. Draft: ignore `fs:[0]` in exception frames. New gate flag `--suggest-symbols`. |
| 0002 | Source reader: `new`, `delete` and inline helper functions, so `search` no longer refuses most C++ sources. |
| 0003 | `search` says when `--furthest` stopped it, in place of "no equal spelling found" after one spelling. |

The patches change Reddington code, which is under the Apache License 2.0.
