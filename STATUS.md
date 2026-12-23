# Status

Keep this to one page.

## Count

Matched functions: 0, 0 bytes of at most 159,728 (0.00 percent).

| part | functions | bytes | MATCH in a header line | of these `check.py` passes | figures |
|---|---|---|---|---|---|
| All code below the run-time library (main line) | 1,262 | 159,728 | 0, 0 bytes | not recorded | reproduced |
| The program's own code | 1,257 | 139,908 | 0, 0 bytes | not recorded | contributor-claimed |
| of the program's own code: inline functions and those that the compiler writes | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| Microsoft's MFC library | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| The compiler's run-time library | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| Import thunks | 7 | 42 | 0, 0 bytes | not recorded | contributor-claimed |

The parts come from `tables/functions.csv`, written by `reddington-x86gate map`: Ghidra's 1,262 functions
and 2 that a listed function calls directly. `tables/candidates.csv` holds 375 more that only pointers or
gaps suggest; they are not counted until something stronger confirms them. The run-time library is not
separated yet.

Count a function only when the Reddington x86 gate printed `SAME` for it, every call and global resolved
against the original and no byte masked.

- 1262 functions is Ghidra's count (`ghidra_functions.txt`). The run-time library and the import
  thunks are not separated from the program's own code yet, so every function counts as the program's own.

## Next

1. Separate the run-time library and the import thunks from the program's own code.
2. Match the program's functions, smallest first.
