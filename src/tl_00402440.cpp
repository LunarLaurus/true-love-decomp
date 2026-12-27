// 0x00402440 OPEN flags=/O2 size=234
// GATE: size differs: the object's function "?fn_00402440@S5@@QAEXHH; DISTANCE order=71 size=42 slots=4 regs_local=5 regs_eval=4 bytes=133
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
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
    int v3;
    int v8;
    int v4;
    int v0;
    S4 *v1;
    int v5;

    if (g_00430af4->fd4->f1090 == 0) {
        v0 = p4->f4 * 3 * 32 + this->f34->f8;
        goto L00402477;
    }
    v0 = p4->f4 * 3 * 32 + this->f38->f8;
L00402477:
    p5 = 0;
    p4 = (S1 *)(p4->f0 + 0 + 0x30);
    if (p6->f4 > 0) {
        v3 = v1->f4 * p2 + v1->f0 + p1;
        if ((p6->f0 / 4) <= 0) {
            goto L004024ff;
        }
        p1 = 0 + (v5 = p4->f0) - 0;
        goto L004024db;
        for (;;) {
            v3 += 4;
            v8++;
L004024db:
            ;
            if (((p6 = (S2 *)((int)p4 - v0 - v5))->f0 / 4) <= (0 + 1)) {
                break;
            }
        }
L004024ff:
        p4 = (S1 *)((int)p4 + 0x60);
        if ((int)(S4 *)(0 + (p5 = (S4 *)((int)p5 + (v4 = 1)))) < p6->f4) {
            if ((p6->f0 / 4) < 1) {
                goto L004024ff;
            }
            goto L004024db;
        }
    }
}
