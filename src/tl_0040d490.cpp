// 0x0040d490 OPEN flags=/O2 size=161
// GATE: size differs: the object's function "?fn_0040d490@S3@@QAEHXZ" is 160 bytes, declared 161; DISTANCE order=34 size=1 slots=0 regs_local=0 regs_eval=7 bytes=134
// OPEN: the closest spelling Reddington `search` found, at distance 93.3 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int fn_004084f0(int, int, int); };
struct S3 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040d490(void); };
extern int g_00430af4;

int S3::fn_0040d490(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    unsigned char v3;
    S1 *v4;
    unsigned char v5;
    unsigned char v6;
    S1 *v7;
    unsigned char v8;
    unsigned char v9;

    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 2);
    v2 = v0->f0;
    v3 = v0->f1;
    this->f1054 = v1;
    v4 = (S1 *)((int)v1 + 2);
    v5 = v1->f0;
    this->f1054 = v4;
    v6 = v1->f1;
    v7 = (S1 *)((int)v4 + 1);
    this->f1054 = v7;
    v8 = v4->f0;
    v9 = v7->f0;
    this->f1054 = (S1 *)((int)v7 + 1);
    ((S2 *)((int *)g_00430af4)[(v9 & 0xff) + 55])->fn_004084f0(v3 & 0xffff, v6 & 0xffff, v8 & 0xff);
    this->f1044 = -1;
    return 1;
}
