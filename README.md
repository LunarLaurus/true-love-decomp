# True Love decompilation

C++ that the original compiler turns back into the bytes of True Love's program, `T_LOVE95.EXE`
(JAST USA, Windows 95 build).

You need your own copy of the game. This repository holds no game files and no compiler.

## State

See `STATUS.md`. A function counts as matched only when the Reddington gate prints `SAME` for it. Every one is
plain C++, apart from the few loops the original wrote in assembly, which say so on a `// HAND-ASSEMBLY:` line:
no bytes written as data, no fixed addresses, no padding to steer the layout. A
function or global that is not written yet is named after its address (`fn_00401000`, `g_00402000`), and the
gate checks each such reference against the original.

## Layout

| path | what |
|---|---|
| `src/tl_<address>.cpp` | one function each; its first line gives address, `MATCH`, switches and size |
| `.reddington/functions.toml` | the list the gate judges |
| `.reddington/open.toml` | the program functions not matched yet, largest gap first; written by `reddington-x86gate open --table tables/functions.csv --matched .reddington/functions.toml --src src --out .reddington/open.toml` (Reddington v0.53.0), so a Reddington worker can take them |
| `ghidra_functions.txt` | every function start Ghidra finds in `T_LOVE95.EXE`; progress is counted against it |
| `docs/TOOLCHAIN.md` | the compiler, and how it was identified |
| `orig/` | put `T_LOVE95.EXE` here; it is never committed |
| `site/`, `tools/progress.py` | the progress page |

## Checking a function

With Reddington's x86 gate and Visual C++ 6.0, the release build (12.00.8168):

```sh
reddington-x86gate regress --target orig/T_LOVE95.EXE \
  --functions .reddington/functions.toml --functions-sha256 <sha256 of that file> \
  --compiler-dir <your compiler folder> --compiler msvc-6.0-8168 --symbols-from-names --symbols tables/eh_symbols.toml --max-masked 0
```

Only `SAME` counts.

## Contributing

Work is handed in as Reddington's [working on a project][guide] describes.

[guide]: https://github.com/LunarLaurus/reddington/blob/main/docs/working-on-a-project.md

## Progress

```sh
python3 -I tools/progress.py --status STATUS.md --output site/progress.json
```
