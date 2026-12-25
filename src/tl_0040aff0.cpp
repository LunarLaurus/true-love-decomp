// 0x0040aff0 MATCH flags=/O2 size=78
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const void*, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);

struct D
{
    // STAND-IN: object at G+0xd0, fields before +0x1c, layout unknown
    char pad_0000[0x1c];
    void* f1c;
    // STAND-IN: fields between +0x20 and +0x1824, layout unknown
    char pad_0020[0x1804];
    int f1824;
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xd0, layout unknown
    char pad_0000[0xd0];
    D* fd0;
    void fn_00406b70();
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: fields before +0x1044, layout unknown
    char pad_0000[0x1044];
    int f1044;
    int fn_0040aff0();
};

int S::fn_0040aff0()
{
    g_00430af4->fn_00406b70();
    D* d = g_00430af4->fd0;
    d->f1824 = 0;
    InvalidateRect(d->f1c, 0, 0);
    UpdateWindow(d->f1c);
    f1044 = -1;
    return 1;
}
