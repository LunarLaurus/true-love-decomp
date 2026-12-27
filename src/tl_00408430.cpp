// 0x00408430 OPEN flags=/O2 size=179
// GATE: size differs: the object's function "?fn_00408430@S2@@QAEHH@Z" is 192 bytes, declared 179 (if the 13 extra bytes are the file's own static init and exit code, declare behind=13 on the header line); DISTANCE order=15 size=13 slots=0 regs_local=3 regs_eval=0 bytes=99
// OPEN: the closest spelling Reddington `search` found, at distance 16.0 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { char f0; };
struct S2 { int unk0[20]; S3 *f50; int fn_00408430(int); };
struct S3 { int unk0; S4 *f4; S1 *f8; int fn_00402d40(void); };
struct S4 { int unk0; int f4; int f8; };
struct S5 { int f0; int unk4; };
struct S6 { int unk0[62]; S7 *ff8; };
struct S7 { S3 *fn_00413fd0(int, S5 *, int, int); };
extern S6 *g_00430af4;
int fn_0041de52(S3 *);

int S2::fn_00408430(int p1)
{
    S1 *v7;
    int v10;
    int v4;
    S5 loc8;
    int v9;
    int v6;
    int v8;
    S3 *v0;
    S3 *v1;
    S4 *v2;
    int v3;
    int v5;
    int v12;

    if (!(v0 = g_00430af4->ff8->fn_00413fd0(p1, &loc8, 0, 0))) {
        return 0;
    }
    if (v1 = this->f50) {
        v1->fn_00402d40();
        fn_0041de52(v1);
    }
    this->f50 = v0;
    v3 = (v2 = v0->f4)->f8;
    v4 = v2->f4;
    if ((v5 = -v3) <= 0) {
        goto L004084c1;
    }
    v8 = v5;
    v7 = v0->f8;
L00408493:
    if ((v6 = v4 / 2) > 0) {
        v12 = v9 = v6;
        do {
            if (v7->f0 == 0xf) {
                v7->f0 = -1;
            }
            v7++;
        } while (--v12 != 0);
    }
    if (v9 < v4) {
        v10 = v4 - v9;
        do {
            if (v7->f0) {
                v7->f0 = -1;
            }
            v7++;
        } while (--v10 != 0);
    }
    if (--v8 != 0) {
        goto L00408493;
    }
L004084c1:
    return !((v4 != 0x20) || (v5 != 0x20));
}
