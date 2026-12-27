// 0x004062f0 OPEN flags=/O2 /GX size=769
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z
// OPEN: first difference: size differs: the object's function "?fn_004062f0@S@@QAEHH@Z" is 816 bytes, declared 769
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=43 size=47 slots=0 regs_local=0 regs_eval=6 bytes=561
// 0x004271d0 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:0
// 0x004271db MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:1
// 0x004271e6 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:2
// 0x004271f1 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:3
// 0x00427206 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:5
// 0x00427211 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:6
// 0x0042721c MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:7
// 0x00427227 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:8
// 0x00427232 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:9
// 0x0042723d MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:10
// 0x00427248 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004062f0@S@@QAEHH@Z|cleanup:11
extern "C" __declspec(dllimport) void* __stdcall LoadMenuA(void*, const char*);
extern "C" const char g_0042f3cc[];
extern "C" const char g_0042f3c4[];
extern const char* g_00430ad4;
struct ModuleState { int unk0[3]; void* instance; };
ModuleState* __stdcall fn_00425c01();
struct C00408b80
{
    C00408b80(); char rest[12];
};
struct C00404a90
{
    // STAND-IN: C00404a90, id at +0x18, members before it unknown
    C00404a90(const char*, const char*, const char*); char pad[0x18]; short id; char rest[10];
};
struct C00414780
{
    C00414780(); char rest[36];
};
struct C00406ce0
{
    C00406ce0(); char rest[304];
};
struct C0040efb0
{
    C0040efb0(); int fn_0040f130(struct S*); char rest[9464];
};
struct C004035d0
{
    C004035d0(); char rest[172];
};
struct C00407610
{
    C00407610(); char rest[216];
};
struct C00405570
{
    C00405570(); char rest[176];
};
struct C00413f90
{
    C00413f90(const char**); char rest[36];
};
struct C0040eb70
{
    C0040eb70(); char rest[16];
};
struct C00408ed0
{
    // STAND-IN: C00408ed0, f1050 at +0x1050, members before it unknown
    C00408ed0(); char pad[0x1050]; int f1050; char rest[0x8c];
};
struct C00407290
{
    C00407290(); char rest[152];
};
struct S
{
    // STAND-IN: S, bc at +0xbc, members before it unknown
    char pad00[0xbc];
    C00414780* bc;
    C00406ce0* c0;
    C00408b80* c4;
    int c8;
    C00404a90* cc;
    C0040efb0* d0;
    C00408ed0* d4;
    C004035d0* d8;
    C00407610* panels[5];
    C00407610* current;
    C00405570* f4;
    C00413f90* f8;
    C0040eb70* fc;
    C00407290* f100;
    int f104;
    void* menu;
    int fn_00423c29(int);
    int fn_004062f0(int);
};

int S::fn_004062f0(int create)
{
    if (fn_00423c29(create) == -1)
        return -1;
    menu = LoadMenuA(fn_00425c01()->instance, (const char*)0x84);
    c4 = new C00408b80;
    cc = new C00404a90(g_00430ad4, g_0042f3c4, g_0042f3cc);
    if (cc->id != -1)
    {
        bc = new C00414780;
        c0 = new C00406ce0;
        d0 = new C0040efb0;
        if (!d0->fn_0040f130(this))
            return -1;
        d8 = new C004035d0;
        for (int i = 0; i < 5; i++)
            panels[i] = new C00407610;
        current = panels[0];
        f4 = new C00405570;
        f8 = new C00413f90(&g_00430ad4);
        fc = new C0040eb70;
        d4 = new C00408ed0;
        if (d4->f1050)
            f100 = new C00407290;
    }
    return 0;
}
