// 0x00402fc0 OPEN flags=/O2 size=325
// GATE: size differs: the object's function "?fn_00402fc0@S2@@QAEXPAUS3@@PAUS1@@PAUS4@@@Z" is 320 bytes, declared 325; DISTANCE order=67 size=5 slots=0 regs_local=11 regs_eval=39 bytes=270
// OPEN: the closest spelling Reddington `search` found, at distance 197.6 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; S6 *f4; };
struct S2 { int unk0; S5 *f4; void fn_00402fc0(S3 *, S1 *, S4 *); };
struct S3 { int f0; int f4; };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int unk0; int f4; int f8; };
struct S6 { int unk0; int f4; int f8; };
struct S7 { int f0; int f4; int f8; int fc; };
extern "C" __declspec(dllimport) int __stdcall IntersectRect(S7 *, S7 *, S4 *);

void S2::fn_00402fc0(S3 *p1, S1 *p2, S4 *p3)
{
    S5 *v0;
    S6 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    S1 *v21;
    int v22;
    S1 *v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    S7 loc48;
    S7 loc32;
    S4 loc16;

L00402fc0:
    v0 = this->f4;
    v1 = p2->f4;
    v2 = v0->f4;
    v3 = v1->f8;
    v4 = v0->f8;
    loc48.f8 = v1->f4;
    loc48.f0 = 0;
    loc48.f4 = 0;
    loc48.fc = -v3;
    IntersectRect(&loc48, &loc48, p3);
    v5 = p3->f0;
    v6 = loc48.f0;
    if (v5 == v6) {
        goto L00403020;
    }
L00403016:
    p1->f0 += v6 - v5;
L00403020:
    v7 = p3->f4;
    v8 = loc48.f4;
    if (v7 == v8) {
        v10 = v8;
        goto L00403039;
    }
L0040302b:
    v9 = loc48.f4;
    p1->f4 += v8 - v7;
    v10 = v9;
L00403039:
    loc32.fc = -v4;
    v11 = p1->f4;
    loc32.f0 = 0;
    loc32.f4 = 0;
    v12 = p1->f0;
    loc16.f0 = v12;
    loc16.fc = loc48.fc - v10 + v11;
    loc16.f8 = v12 + (loc48.f8 - v6);
    loc32.f8 = v2;
    loc16.f4 = v11;
    IntersectRect(&loc32, &loc32, &loc16);
    v13 = p1->f0;
    v14 = loc32.f0;
    if (v13 == v14) {
        goto L0040309b;
    }
L0040308f:
    v15 = loc48.f0 + (v14 - v13);
    goto L0040309f;
L0040309b:
    v15 = loc48.f0;
L0040309f:
    v16 = p1->f4;
    v17 = loc32.f4;
    if (v16 == v17) {
        v18 = v15;
        goto L004030b0;
    }
L004030aa:
    v18 = v15 + (v17 - v16);
L004030b0:
    v19 = loc32.fc;
    v20 = loc48.fc;
    v21 = (S1 *)(v19 - v17);
    v22 = loc48.f4;
    v23 = (S1 *)(v20 - v22);
    p2 = v23;
    if ((int)v23 < (int)v21) {
        goto L004030cc;
    }
L004030c8:
    p2 = v21;
L004030cc:
    v24 = loc32.f8;
    v25 = loc48.f8;
    v26 = v24 - v14;
    v27 = v25 - v18;
    if (v27 >= v26) {
        v28 = v26;
        goto L004030de;
    }
L004030dc:
    v28 = v27;
L004030de:
    p1->f0 = v14;
    p1->f4 = loc32.f4;
    p3->f0 = v18;
    p3->f4 = v22;
    p3->f8 = v28 + v18;
    p3->fc = (int)p2 + v22;
    return;
}
