// 0x00403210 OPEN flags=/O2 size=247
// GATE: size differs: the object's function "?fn_00403210@S3@@QAEPAU; DISTANCE order=112 size=87 slots=23 regs_local=12 regs_eval=2 bytes=148
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { char f0; };
struct S2 { int unk0; S7 *f4; int f8; };
struct S3 { int unk0; S8 *f4; int f8; int fn_00402fc0(S5 *, S2 *, S6 *); S4 *fn_00403210(S4 *, S5 *, S2 *, S6 *, char); };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; int f8; int fc; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int f4; };

S4 *S3::fn_00403210(S4 *p1, S5 *p2, S2 *p3, S6 *p4, char p5)
{
    S6 *v1;

    this->fn_00402fc0(p2, p3, p4);
    if (!(!(v1->f8 - v1->f0) || !(S2 *)(v1->fc - v1->f4)) && (p5 != 0)) {
        ((S1 *)(0 + p2->f4 * ((this->f4->f4 - 0) / 4 * 4 + 4) + p2->f0))->f0 = 0;
    }
    p1->f4 = p2->f4;
    p1->f8 = v1->f8 - v1->f0 + p2->f0;
    p1->fc = v1->fc - v1->f4 + (this->f4->f4 - 1) / 4 * 4 + 4;
    p1->f0 = p2->f0;
    return p1;
}
