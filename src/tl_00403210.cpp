// 0x00403210 OPEN flags=/O2 size=247
// GATE: size differs: the object's function "?fn_00403210@S3@@QAEPAUS4@@PAU2@PAUS5@@PAUS2@@PAUS6@@D@Z" is 144 bytes, declared 247; DISTANCE order=108 size=103 slots=23 regs_local=10 regs_eval=2 bytes=129
// OPEN: the closest spelling Reddington `search` found, at distance 339.2 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { unsigned char f0; };
struct S2 { int unk0; S7 *f4; int f8; };
struct S3 { int unk0; S8 *f4; int f8; int fn_00402fc0(S5 *, S2 *, S6 *); S4 *fn_00403210(S4 *, S5 *, S2 *, S6 *, char); };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int f4; };

S4 *S3::fn_00403210(S4 *p1, S5 *p2, S2 *p3, S6 *p4, char p5)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S1 *v5;
    int v6;
    int v7;
    int v8;
    S2 *v9;
    int v11;
    unsigned char v12;
    int v15;
    int v16;
    int v17;
    int v18;

    this->fn_00402fc0(p2, p3, p4);
    v0 = (p3->f4->f4 - 1) / 4 * 4 + 4;
    v1 = p4->f4;
    v2 = (this->f4->f4 - 1) / 4 * 4 + 4;
    v3 = v1 * v0 + p3->f8 + p4->f0;
    v4 = p4->f8;
    v5 = (S1 *)(p2->f4 * v2 + this->f8 + p2->f0);
    v6 = p4->f0;
    v7 = v4 - v6;
    v8 = p4->fc;
    v9 = (S2 *)(v8 - v1);
    p3 = v9;
    if (!v7) {
        goto L004032d5;
    }
    if (!v9) {
        goto L004032d5;
    }
    v12 = (char)v11;
    if (v12 == p5) {
        goto L004032c1;
    }
    v5->f0 = v12;
L004032c1:
L004032d5:
    v15 = p4->f4;
    v16 = p4->f0;
    v17 = p2->f0;
    v18 = p2->f4;
    p1->f0 = v17;
    p1->f4 = v18;
    p1->f8 = v17 + (p4->f8 - v16);
    p1->fc = p4->fc - v15 + v18;
    return p1;
}
