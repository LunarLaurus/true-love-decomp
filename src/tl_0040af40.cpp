// 0x0040af40 OPEN flags=/O2 size=171
// GATE: size differs: the object's function "?fn_0040af40@S2@@QAEHXZ" is 160 bytes, declared 171; DISTANCE order=34 size=11 slots=0 regs_local=0 regs_eval=0 bytes=134
// OPEN: the closest spelling Reddington `search` found, at distance 110.1 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d40(S3 *); int fn_0040af40(void); };
struct S3 { int f0; int unk4; int unk8; };
struct S4 { int unk0[52]; S5 *fd0; };
struct S5 { int fn_00413260(S3 *, int, int, int, int); };
extern S4 *g_00430af4;

int S2::fn_0040af40(void)
{
    S1 *v0;
    unsigned char v1;
    S1 *v2;
    S1 *v4;
    unsigned char v5;
    unsigned char v6;
    int v7;
    int v8;
    int v9;
    S3 loc12;

    this->fn_00409d40(&loc12);
    v0 = this->f1054;
    v1 = v0->f0;
    v2 = (S1 *)((int)v0 + 1);
    this->f1054 = v2;
    if (v1 & 2) {
        v4 = (S1 *)((int)v2 + 2);
        v5 = v2->f0;
        v6 = v2->f1;
        this->f1054 = v4;
        v5 = v4->f0;
        v6 = v4->f1;
        this->f1054 = (S1 *)((int)v4 + 2);
        v7 = v6;
        v8 = v6;
    } else {
        v7 = 0;
        v8 = 0;
    }
    v9 = v1;
    g_00430af4->fd0->fn_00413260(&loc12, v8 & 0xffff, v7 & 0xffff, v9 & 0xff & 1, v9);
    this->f1044 = -1;
    return 1;
}
