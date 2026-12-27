# Destructors with exception unwinding

Seven destructors compile to the target's bytes. Their unwind tables name `___CxxFrameHandler`, which
`--symbols-from-names` cannot read, so the check command also passes `--symbols tables/eh_symbols.toml`. With it the gate
prints `SAME` for each, with 0 masked, data tables included.

| Destructor | Virtual table | Call in the body | Switches | Size |
| --- | --- | --- | --- | --- |
| 0x00402770 | 0x00429620 | fn_004223b2 | /O2 /GX | 60 |
| 0x004027d0 | 0x00429620 | fn_004223b2 | /O2 /GX | 60 |
| 0x00412cf0 | 0x00429620 | fn_004223b2 | /O2 /GX | 60 |
| 0x00415092 | 0x00429620 | fn_004223b2 | /O1 /GX | 41 |
| 0x00425f27 | 0x00429620 | fn_004223b2 | /O1 /GX | 41 |
| 0x00415405 | 0x00429ee4 | fn_00421687 | /O1 /GX | 41 |
| 0x00426ad7 | 0x00429ee4 | fn_00421687 | /O1 /GX | 41 |

The source for 0x00402770. The others change the class name (the virtual table) and the call.

```cpp
struct Heap {
    void operator delete(void *p);
};

struct Object {
    void fn_004223b2();
};

struct __declspec(novtable) fn_00402740 : Heap {
    virtual ~fn_00402740() {}
};

struct g_00429620 : fn_00402740 {
    virtual ~g_00429620();
};

g_00429620::~g_00429620()
{
    ((Object *)this)->fn_004223b2();
}
```

The compiler writes three functions from this: the destructor, the base class's empty destructor (0x00402740) and a
scalar deleting destructor. A `// SYMBOL: <mangled name>` line says which one the header means, and
`tools/function_list.py` puts it in the function list.

The same class shape should reach the other destructors with exception unwinding, such as 0x00414fa1, 0x0041544a and
0x00404d00, which also destroy members.
