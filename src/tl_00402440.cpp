// 0x00402440 OPEN flags=/O2 size=234
// GATE: size differs: the object's function "?fn_00402440@S5@@QAEXHHHPAUS1@@PAUS4@@PAUS2@@@Z" is 304 bytes, declared 234 (if the 70 extra bytes are the file's own static init and exit code, declare behind=70 on the header line); DISTANCE order=108 size=70 slots=4 regs_local=16 regs_eval=8 bytes=214
// OPEN: the closest spelling Reddington `search` found, at distance 337.4 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int f0; };
struct S4 { int f0; int f4; };
struct S5 { int unk0[13]; S7 *f34; S8 *f38; void fn_00402440(int, int, int, S1 *, S4 *, S2 *); };
struct S6 { int unk0[53]; S9 *fd4; };
struct S7 { int unk0; int unk4; int f8; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0[1060]; int f1090; };
extern S6 *g_00430af4;

void S5::fn_00402440(int p1, int p2, int p3, S1 *p4, S4 *p5, S2 *p6)
{
    int v0;
    S4 *v1;
    int v2;
    int v3;
    S2 *v4;
    S2 *v5;
    int v6;
    int v7;
    int v8;
    S2 *v9;

L00402440:
    if (g_00430af4->fd4->f1090 != 0) {
        goto L0040246e;
    }
L00402463:
    v0 = ((p4->f4 * 3) << 5) + this->f34->f8;
    goto L00402477;
L0040246e:
    v0 = ((p4->f4 * 3) << 5) + this->f38->f8;
L00402477:
    p4 = (S1 *)(v0 + p4->f0 + 0x30);
    v1 = p5;
    p5 = 0;
    if (p6->f4 <= 0) {
        goto L00402523;
    }
    v3 = v1->f4 * p2 + v1->f0 + p1;
    v2 = v0 + p4->f0;
L004024ab:
    if ((p6->f0 / 4) <= 0) {
        v9 = p6;
        goto L004024ff;
    }
L004024bf:
    v7 = v2 - v3;
    p6 = (S2 *)((int)p4 - v2);
    v4 = p6;
    p1 = v2 - v3;
    v5 = (S2 *)((int)p4 - v2);
    v6 = v3;
    v8 = 0;
    goto L004024db;
L004024d3:
    v5 = p6;
    v6 += 4;
    v7 = p1;
    v8 += 1;
L004024db:
    *(int *)((char *)(v6 + 4) - 4) &= *(int *)((int)v5 + (int)(S3 *)(v7 + v6));
    *(int *)((char *)(v6 + 4) - 4) |= ((S3 *)(v7 + v6))->f0;
    if ((v8 + 1) < (v4->f0 / 4)) {
        goto L004024d3;
    }
    v9 = v4;
L004024ff:
    p4 = (S1 *)((int)p4 + 0x60);
    p5 = (S4 *)((int)p5 + 1);
    if ((int)(S4 *)((int)p5 + 1) < v9->f4) {
        v2 += 0x60;
        v3 += p2;
        goto L004024ab;
    }
L00402523:
    return;
}
