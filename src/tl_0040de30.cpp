// 0x0040de30 OPEN flags=/O2 size=149
// GATE: size differs: the object's function "?fn_0040de30@S@@QAEHXZ" is 144 bytes, declared 149; DISTANCE order=10 size=5 slots=0 regs_local=0 regs_eval=9 bytes=77
// OPEN: gate says "DIFFERENT size differs: the object's function is 144 bytes, declared 149". The target builds the
// first big-endian value, copies it to a second stack slot and then builds the second one over the first slot; ours
// builds both in separate slots, or reuses one slot but orders the stores differently. Tried both.
struct M
{
    int fn_0040eef0(int* p0);
};

struct S
{
    // STAND-IN: S, fields before f10 at +0x10, layout unknown
    char pad_0000[0x10];
    M* f10;
    // STAND-IN: S, fields before f1018 at +0x1018, layout unknown
    char pad_0014[0x1004];
    int f1018;
    int f101c;
    // STAND-IN: S, fields before f1044 at +0x1044, layout unknown
    char pad_1020[0x24];
    int f1044;
    // STAND-IN: S, fields before f1054 at +0x1054, layout unknown
    char pad_1048[0xc];
    unsigned char* f1054;
    int fn_0040de30();
};

int S::fn_0040de30()
{
    int w;
    int v1;
    ((unsigned char*)&w)[1] = f1054[0];
    ((unsigned char*)&w)[0] = f1054[1];
    v1 = w;
    f1054 += 2;
    ((unsigned char*)&w)[1] = f1054[0];
    ((unsigned char*)&w)[0] = f1054[1];
    f1054 += 2;
    f10->fn_0040eef0(&v1);
    f10->fn_0040eef0(&w);
    f1018 = v1 & 0xffff;
    f101c = w & 0xffff;
    f1044 = -1;
    return 1;
}
