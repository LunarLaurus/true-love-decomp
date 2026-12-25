// 0x00402170 OPEN flags=/O1 size=24
// OPEN: gate says "DIFFERENT byte 6 differs" (regs_eval=3): the target keeps the middle pointer in edx, the compiler
// keeps it in eax. Tried the chained form, a local for the middle pointer, locals for all, at /O1 and /O2.
extern void __stdcall fn_00401ca0(int);

struct D
{
    // STAND-IN: object at G+0xd0, fields before +0xbd8, layout before it unknown
    char pad_0000[0xbd8];
    int fbd8;
};

struct G
{
    // STAND-IN: application object g_00430af4, fields before +0xd0, layout before it unknown
    char pad_0000[0xd0];
    D* fd0;
};
extern G* g_00430af4;

void fn_00402170()
{
    G* g = g_00430af4;
    D* d = g->fd0;
    int v = d->fbd8;
    fn_00401ca0(v);
}
