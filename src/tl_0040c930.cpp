// 0x0040c930 OPEN flags=/O2 size=93
// OPEN: gate says "DIFFERENT size differs: the object's function is 96 bytes, declared 93". The target loads the global
// into ecx, tests it, and takes the handle into eax; the form below keeps the handle in ecx. Tried the global read
// twice, a local for it, a local for the callee object, and an if/else for the handle.
extern char g_0042f43c[];
extern int __stdcall fn_00422c75(const char* p0, int p1, int p2);

struct N
{
    char fn_004052e0(int p0);
};

struct O
{
    int fn_00406fc0(void* p0);
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0x1c, layout unknown
    char pad_0000[0x1c];
    void* f1c;
    // STAND-IN: fields between +0x20 and +0xc0, layout unknown
    char pad_0020[0xa0];
    O* fc0;
};
extern G* g_00430af4;

struct S
{
    // STAND-IN: fields before +0x14, layout unknown
    char pad_0000[0x14];
    N* f14;
    // STAND-IN: fields between +0x18 and +0x1044, layout unknown
    char pad_0018[0x102c];
    int f1044;
    int fn_0040c930();
};

int S::fn_0040c930()
{
    if (f14->fn_004052e0(7) && !f14->fn_004052e0(10))
    {
        G* g = g_00430af4;
        void* h;
        if (g == 0)
            h = 0;
        else
            h = g->f1c;
        O* o = g->fc0;
        if (!o->fn_00406fc0(h))
            fn_00422c75(g_0042f43c, 0, 0);
    }
    f1044 = -1;
    return 1;
}
