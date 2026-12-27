// 0x00403110 OPEN flags=/O2 size=253
// GATE: size differs: the object's function "?fn_00403110@S2@@QAEXPAUS3@@PAUS4@@PAUS1@@PAUS5@@@Z" is 224 bytes, declared 253; DISTANCE order=123 size=29 slots=26 regs_local=18 regs_eval=2 bytes=206
// OPEN: the closest spelling Reddington `search` found, at distance 371.3 (lower is closer). Names and types are guesses.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S6 *f4; int f8; };
struct S2 { int unk0; S7 *f4; int f8; int fn_00402fc0(S4 *, S1 *, S5 *); void fn_00403110(S3 *, S4 *, S1 *, S5 *); };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int f0; int f4; };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int unk0; int f4; };
struct S7 { int unk0; int f4; };

void S2::fn_00403110(S3 *p1, S4 *p2, S1 *p3, S5 *p4)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S1 *v9;
    int v12;
    int v13;
    int v14;
    int v16;
    int v17;
    int v18;
    int v19;

    this->fn_00402fc0(p2, p3, p4);
    v0 = (p3->f4->f4 - 1) / 4 * 4 + 4;
    v1 = p4->f4;
    v2 = (this->f4->f4 - 1) / 4 * 4 + 4;
    v3 = v1 * v0 + p3->f8 + p4->f0;
    v4 = p4->f8;
    v5 = p2->f4 * v2 + this->f8 + p2->f0;
    v6 = p4->f0;
    v7 = v4 - v6;
    v8 = p4->fc;
    v9 = (S1 *)(v8 - v1);
    p3 = v9;
    if (v7) {
        if (!v9) {
            goto L004031db;
        }
        memcpy((void *)v5, (void *)v3, 0);
        memcpy((void *)v13, (void *)v12, v14);
        memcpy((void *)v13, (void *)v12, ((unsigned int)((unsigned int)v7 >> 1) >> 1) * 4);
    }
L004031db:
    v16 = p4->f4;
    v17 = p4->f0;
    v18 = p2->f0;
    v19 = p2->f4;
    p1->f0 = v18;
    p1->f4 = v19;
    p1->f8 = v18 + (p4->f8 - v17);
    p1->fc = p4->fc - v16 + v19;
}
