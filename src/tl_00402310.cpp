// 0x00402310 OPEN flags=/O2 size=216
// GATE: size differs: the object's function "?fn_00402310@S2@@QAEPAUS3@@H@Z" is 224 bytes, declared 216 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=23 size=8 slots=0 regs_local=6 regs_eval=0 bytes=152
// OPEN: the closest spelling Reddington `search` found, at distance 25.3 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { char f0; };
struct S2 { int unk0[13]; S3 *f34; S3 *f38; S3 *fn_00402310(int); };
struct S3 { int unk0; S4 *f4; S1 *f8; int fn_00402d40(void); };
struct S4 { int unk0; int f4; int f8; };
struct S5 { int f0; int unk4; };
struct S6 { int unk0[53]; S7 *fd4; int unkd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; int unkf4; S8 *ff8; };
struct S7 { int unk0[1060]; int f1090; };
struct S8 { S3 *fn_00413fd0(int, S5 *, int, int); };
extern S6 *g_00430af4;
int fn_0041de52(S3 *);

S3 *S2::fn_00402310(int p1)
{
    int v8;
    int v7;
    S1 *v5;
    int v6;
    S3 *v2;
    S3 *v1;
    S5 loc8;
    int v4;
    int v3;
    S3 *v0 = g_00430af4->ff8->fn_00413fd0(p1, &loc8, 0, 0);

    if (v0 == 0) {
        goto out;
    }
    if (g_00430af4->fd4->f1090 == 0) {
        if (v1 = this->f34) {
            v1->fn_00402d40();
            fn_0041de52(v1);
        }
        this->f34 = v0;
        goto L00402390;
    }
    if (v2 = this->f38) {
        v2->fn_00402d40();
        fn_0041de52(v2);
    }
    this->f38 = v0;
L00402390:
    v4 = v0->f4->f4;
    v8 = -v0->f4->f8;
    if (-v0->f4->f8 <= 0) {
        goto L004023da;
    }
    v5 = v0->f8;
    do {
        if ((v4 / 2) <= 0) {
            v7 = 0;
        } else {
            v6 = v4 / 2;
            v7 = v4 / 2;
            do {
                if (v5->f0 == 0xf) {
                    v5->f0 = -1;
                }
                v5++;
            } while (--v6 != 0);
        }
        if (v7 < v4) {
            v3 = v4 - v7;
            do {
                if (v5->f0) {
                    v5->f0 = -1;
                }
                v5++;
            } while (--v3 != 0);
        }
    } while (--v8 != 0);
L004023da:
    v0 = (S3 *)1;
out:
    return v0;
}
