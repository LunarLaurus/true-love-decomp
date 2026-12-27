// 0x00402e80 OPEN flags=/O2 size=208
// GATE: size differs: the object's function "?fn_00402e80@S3@@QAEHHHHPAUS4@@H@Z" is 224 bytes, declared 208 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=69 size=16 slots=3 regs_local=18 regs_eval=3 bytes=182
// OPEN: the closest spelling Reddington `search` found, at distance 159.9 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; };
struct S3 { int unk0; S8 *f4; int f8; int fn_00402e80(int, int, int, S4 *, int); };
struct S4 { int unk0; S5 *f4; S2 *f8; int fn_00402d40(void); };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int f0; int f4; };
struct S7 { int unk0[62]; S9 *ff8; };
struct S8 { int unk0; int f4; };
struct S9 { S4 *fn_00413fd0(int, S6 *, S4 *, int); };
extern S7 *g_00430af4;
int fn_0041de52(S4 *);

int S3::fn_00402e80(int p1, int p2, int p3, S4 *p4, int p5)
{
    S5 *v1;
    S2 *v2;
    int v3;
    int v4;
    int v5;
    S1 *v6;
    S1 *v9;
    int v10;
    int v16;
    S6 loc8;

    p4 = g_00430af4->ff8->fn_00413fd0(p1, &loc8, p4, 1);
    p4 = p4;
    if (p4 != 0) {
        v1 = p4->f4;
        v2 = p4->f8;
        v3 = v1->f4;
        v4 = v1->f8;
        v5 = -v4;
        if ((char)p5 & 2) {
            loc8.f0 = 0;
            loc8.f4 = 0;
        }
        if (v5 <= 0) {
            goto L00402f31;
        }
        p5 = v5;
        v6 = (S1 *)((p3 + loc8.f4) * this->f4->f4 + this->f8 + loc8.f0 + p2);
        for (;;) {
            v9 = v6;
            for (v10 = v3; v10 > 0; v10 = v10 - 1, v9 = (S1 *)((int)v9 + 1)) {
                v9->f0 = v2->f0;
                v2 = (S2 *)((int)v2 + 1);
            }
            v16 = p5 - 1;
            p5 = v16;
            if (v16 == 0) {
                break;
            }
            v6 = (S1 *)((int)v6 + this->f4->f4);
        }
L00402f31:
        p4->fn_00402d40();
        fn_0041de52(p4);
        return 1;
    }
    return 0;
}
