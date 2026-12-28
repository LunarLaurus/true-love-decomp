// 0x0040af40 OPEN flags=/O2 size=171
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=19 size=16 slots=0 regs_local=4 regs_eval=5 bytes=115
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// GATE: size differs: the object's function "?fn_0040af40@S2@@QAEHXZ; DISTANCE order=26 size=11 slots=0 regs_local=4 regs_eval=5 bytes=136
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { char f0; char f1; };
struct S2 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int __stdcall fn_00409d40(S3 *); int fn_0040af40(void); };
struct S3 { int f0; int unk4; int unk8; };
struct S4 { int unk0[52]; S5 *fd0; };
struct S5 { int fn_00413260(S3 *, int, int, int, int); };
extern S4 *g_00430af4;

int S2::fn_0040af40(void)
{
    unsigned char v6;
    int v9;
    unsigned char v0;
    S1 *v3;
    S1 *v4;
    int v8;
    int v7;
    S3 loc12;

    v3 = this->f1054;
    this->fn_00409d40(&loc12);
    v6 = v3->f0;
    this->f1054 = (S1 *)((int)v3 + 1);
    if (v6 & 2) {
        this->f1054 = v4;
        v0 = v4->f1;
        this->f1054 = (S1 *)((int)v4 + (v9 = 2));
        v8 = v0;
        v7 = v0;
    } else {
        v7 = 0;
        v8 = 0;
    }
    g_00430af4->fd0->fn_00413260(&loc12, v8 & 0xffff, v7 & 0xffff, v6 & 0xff & 1, v6);
    this->f1044 = -1;
    return 1;
}
