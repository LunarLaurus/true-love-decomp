// 0x0040e7b0 OPEN flags=/O2 size=248
// GATE: size differs: the object's function "?fn_0040e7b0@S2@@QAEXXZ" is 256 bytes, declared 248 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=75 size=8 slots=0 regs_local=1 regs_eval=17 bytes=203
// OPEN: the closest spelling Reddington `search` found, at distance 220.0 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int unk1058[14]; int f1090; int fn_00409dd0(int); void fn_0040e7b0(void); };
struct S3 { int unk0[54]; S4 *fd8; };
struct S4 { int unk0[34]; unsigned char f88; int fn_00404550(int, int, int, short); int fn_004046f0(int, int, int, short); };
extern S3 *g_00430af4;

void S2::fn_0040e7b0(void)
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
    unsigned char v10;
    int v11;

    v0 = this->f1054;
    this->f1090 = 0;
    v1 = (S1 *)((int)v0 + 2);
    v2 = v0->f0;
    v3 = v0->f1;
    this->f1054 = v1;
    v4 = (S1 *)((int)v1 + 2);
    v5 = v1->f0;
    v6 = v1->f1;
    this->f1054 = v4;
    v7 = (S1 *)((int)v4 + 2);
    v8 = v4->f0;
    this->f1054 = v7;
    v9 = v4->f1;
    v10 = v7->f0;
    this->f1054 = (S1 *)((int)v7 + 1);
    v11 = v9;
    if (g_00430af4->fd8->f88 & 4) {
        g_00430af4->fd8->fn_004046f0(v3, v6, this->fn_00409dd0(v11 & 0xffff) + 2, v10);
        return;
    }
    g_00430af4->fd8->fn_00404550(v3, v6, this->fn_00409dd0(v11 & 0xffff) + 2, v10);
    this->f1044 = -1;
}
