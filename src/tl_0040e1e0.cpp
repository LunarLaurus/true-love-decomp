// 0x0040e1e0 OPEN flags=/O2 size=236
// GATE: size differs: the object's function "?fn_0040e1e0@S2@@QAEXXZ" is 240 bytes, declared 236 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=51 size=4 slots=0 regs_local=0 regs_eval=13 bytes=205
// OPEN: the closest spelling Reddington `search` found, at distance 191.5 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d40(S3 *); void fn_0040e1e0(void); };
struct S3 { int f0; int unk4; int unk8; };
struct S4 { int unk0[61]; S5 *ff4; };
struct S5 { int fn_00402680(int, int, int, int, int, int, S3 *); };
extern S4 *g_00430af4;

void S2::fn_0040e1e0(void)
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
    S1 *v10;
    unsigned char v11;
    unsigned char v12;
    S1 *v13;
    unsigned char v14;
    unsigned char v15;
    unsigned char v16;
    unsigned char v17;
    S3 loc12;

    v0 = this->f1054;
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
    v9 = v4->f1;
    this->f1054 = v7;
    v10 = (S1 *)((int)v7 + 2);
    v11 = v7->f0;
    v12 = v7->f1;
    this->f1054 = v10;
    v13 = (S1 *)((int)v10 + 2);
    v14 = v10->f0;
    v15 = v10->f1;
    this->f1054 = v13;
    v16 = v13->f0;
    this->f1054 = (S1 *)((int)v13 + 2);
    v17 = v13->f1;
    this->fn_00409d40(&loc12);
    this->f1054 = (S1 *)((int)this->f1054 + 1);
    this->f1044 = -1;
    g_00430af4->ff4->fn_00402680(v3, v6, v9, v12, v15, v17, &loc12);
}
