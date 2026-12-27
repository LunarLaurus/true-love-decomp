// 0x0040d630 OPEN flags=/O2 size=210
// GATE: size differs: the object's function "?fn_0040d630@S3@@QAEHXZ" is 144 bytes, declared 210; DISTANCE order=40 size=66 slots=0 regs_local=1 regs_eval=3 bytes=120
// OPEN: the closest spelling Reddington `search` found, at distance 185.5 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; unsigned char f1; };
struct S3 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040d630(void); int fn_0040d710(void); };
struct S4 { int unk0[52]; S5 *fd0; };
struct S5 { int unk0[2361]; int f24e4; int f24e8; int f24ec; int f24f0; };
extern S4 *g_00430af4;

int S3::fn_0040d630(void)
{
    S1 *v0;
    unsigned char v1;
    S1 *v2;
    int v3;
    S4 *v4;
    int v5;
    int v6;
    S5 *v7;
    S2 *v8;

    v0 = this->f1054;
    v1 = v0->f0;
    v2 = (S1 *)((int)v0 + 1);
    v3 = v1 - 0;
    this->f1054 = v2;
    if (v3) {
        if (v3 - 1) {
            goto L0040d6fa;
        }
        v4 = g_00430af4;
        v5 = (int)v2 + 2;
        v6 = v5 + 2;
        v7 = v4->fd0;
        v8 = (S2 *)(v6 + 2);
        v7->f24e4 = *(char *)((char *)v6 - 3) & 0xffff;
        v7->f24e8 = *(char *)((char *)v8 - 3) & 0xffff;
        v7->f24ec = *(char *)((char *)v8 - 1) & 0xffff;
        v7->f24f0 = v8->f1 & 0xffff;
        this->f1044 = -1;
        return 1;
    }
    this->fn_0040d710();
L0040d6fa:
    return 1;
}
