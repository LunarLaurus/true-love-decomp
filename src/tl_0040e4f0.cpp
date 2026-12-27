// 0x0040e4f0 OPEN flags=/O2 size=189
// GATE: size differs: the object's function "?fn_0040e4f0@S2@@QAEHXZ" is 192 bytes, declared 189 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=35 size=3 slots=0 regs_local=0 regs_eval=6 bytes=151
// OPEN: the closest spelling Reddington `search` found, at distance 109.6 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; };
struct S2 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040e4f0(void); };
struct S3 { int unk0[64]; S4 *f100; };
struct S4 { int fn_004074e0(int); int fn_00407510(int, int, int); };
extern S3 *g_00430af4;

int S2::fn_0040e4f0(void)
{
    S1 *v0;
    S1 *v1;
    unsigned char v2;
    S1 *v3;
    S1 *v4;
    unsigned char v5;
    S1 *v6;
    unsigned char v7;
    unsigned char v8;

    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 1);
    v2 = v0->f0;
    this->f1054 = v1;
    v3 = (S1 *)((int)v1 + 1);
    this->f1054 = v3;
    v4 = (S1 *)((int)v3 + 1);
    v5 = v3->f0;
    this->f1054 = v4;
    v6 = (S1 *)((int)v4 + 3);
    v7 = v4->f0;
    v8 = *(char *)((char *)v6 - 2);
    this->f1054 = v6;
    if (v1->f0) {
        g_00430af4->f100->fn_00407510(v2 & 0xff, v5 & 0xff, v8 & 0xffff);
        this->f1044 = -1;
        return 1;
    }
    g_00430af4->f100->fn_004074e0(v2 & 0xff);
    this->f1044 = -1;
    return 1;
}
