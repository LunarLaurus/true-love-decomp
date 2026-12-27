// 0x004033c0 OPEN flags=/O2 size=144
// GATE: byte 9 (address 0x004033c9) differs; DISTANCE order=34 size=0 slots=0 regs_local=16 regs_eval=5 bytes=126
// OPEN: the closest spelling Reddington `search` found, at distance 103.3 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { int unk0; S4 *f4; int f8; void fn_004033c0(S2 *, char); };
struct S4 { int unk0; int f4; };

void S3::fn_004033c0(S2 *p1, char p2)
{
    S4 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S2 *v5;
    int v6;
    int v7;
    int v8;
    S1 *v9;
    S1 *v10;
    int v11;
    int v12;
    int v13;
    int v14;
    S2 *v15;

L004033c0:
    v0 = this->f4;
    v1 = v0->f4;
    v2 = v1 - 1;
    v3 = v2 / 4;
    v4 = v3 * 4 + 4;
    v5 = p1;
    p1 = 0;
    v6 = v5->f4;
    v7 = v5->f0;
    if ((v5->fc - v6) <= 0) {
        goto L00403449;
    }
    v8 = v7;
    v9 = (S1 *)(v6 * v4 + this->f8 + v7);
L00403401:
    if ((v5->f8 - v8) <= 0) {
        v14 = v8;
        goto L00403432;
    }
    v10 = v9;
    v11 = 0;
L0040340e:
    if (v10->f0 != 0xf7) {
        goto L00403416;
    }
L00403413:
    v10->f0 = 0;
L00403416:
    v10->f0 ^= p2;
    if (v10->f0 != 0) {
        goto L00403425;
    }
L00403422:
    v10->f0 = -9;
L00403425:
    v12 = v5->f0;
    v13 = v11 + 1;
    if (v13 < (v5->f8 - v12)) {
        v10 = (S1 *)((int)v10 + 1);
        v11 = v13;
        goto L0040340e;
    }
    v14 = v12;
L00403432:
    v15 = (S2 *)((int)p1 + 1);
    p1 = v15;
    if ((int)v15 < (v5->fc - v5->f4)) {
        v8 = v14;
        v9 = (S1 *)((int)v9 + v4);
        goto L00403401;
    }
L00403449:
    return;
}
