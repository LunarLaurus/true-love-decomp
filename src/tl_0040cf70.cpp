// 0x0040cf70 OPEN flags=/O2 size=228
// GATE: size differs: the object's function "?fn_0040cf70@S2@@QAEHH@Z" is 208 bytes, declared 228; DISTANCE order=46 size=20 slots=0 regs_local=0 regs_eval=9 bytes=174
// OPEN: the closest spelling Reddington `search` found, at distance 155.5 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S6 *f10; int unk14[1040]; S1 *f1054; int fn_0040cf70(int); };
struct S3 { int unk0[60]; S4 *ff0; };
struct S4 { int unk0[19]; int f4c; int unk50[9]; S1 *f74; int f78; int unk7c; int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int f98; int unk9c; int fa0; int fa4; int fa8; int unkac; int unkb0; int unkb4; int unkb8; int unkbc; int unkc0; int unkc4; int fc8; int fcc; int fn_00407bc0(void); };
struct S5 { int f0; };
struct S6 { int fn_0040eef0(S5 *); };
extern S3 *g_00430af4;

int S2::fn_0040cf70(int p1)
{
    S1 *v0;
    unsigned char v1;
    unsigned char v2;
    S1 *v3;
    S3 *v4;
    S4 *v5;
    S3 *v6;
    S4 *v7;
    S5 loc8;
    S5 loc4;

    v0 = this->f1054;
    v1 = v0->f0;
    v2 = v0->f1;
    loc4.f0 = v2;
    this->f1054 = (S1 *)((int)v0 + 2);
    this->f10->fn_0040eef0(&loc4);
    v3 = this->f1054;
    v1 = v3->f0;
    v2 = v3->f1;
    loc8.f0 = v2;
    this->f1054 = (S1 *)((int)v3 + 2);
    this->f10->fn_0040eef0(&loc8);
    v4 = g_00430af4;
    v5 = v4->ff0;
    v5->fa4 = loc4.f0 & 0xffff;
    v5->fa8 = (loc8.f0 & 0xffff) - 2;
    v6 = g_00430af4;
    v7 = v6->ff0;
    v7->f78 = p1 - 4;
    v7->f74 = this->f1054;
    v7->f98 = 0;
    v7->fc8 = 0;
    v7->fcc = 1;
    v7->f4c = 1;
    v7->fa0 = 0;
    v7->fn_00407bc0();
    return 1;
}
