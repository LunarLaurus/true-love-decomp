// 0x00402850 OPEN flags=/O2 size=261
// GATE: byte 2 (address 0x00402852) differs; DISTANCE order=58 size=0 slots=0 regs_local=0 regs_eval=16 bytes=163
// OPEN: the closest spelling Reddington `search` found, at distance 150.5 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; unsigned char f1; unsigned char f2; unsigned char f3; int unk4; short unk8; unsigned short fa; unsigned short fc; unsigned short fe; unsigned short f10; };
struct S2 { int unk0[740]; int fb90; int fb94; int fn_00402850(void); };
struct S3 { int unk0[52]; S4 *fd0; };
struct S4 { int fn_004108b0(int, int, int, short, short, short, short); };
extern S3 *g_00430af4;
char fn_00415483(void);

int S2::fn_00402850(void)
{
    int v0;
    int v1;
    int v3;
    S1 *v5;
    unsigned char v6;
    unsigned char v7;
    unsigned char v8;
    int v9;
    unsigned char v10;
    unsigned char v11;

    v0 = this->fb90;
    if (!v0) {
        goto L00402950;
    }
    v1 = 0;
    if (v0 <= 0) {
        goto L00402950;
    }
    v5 = (S1 *)((int)this + 2);
    v3 = -2 - (int)this;
L00402883:
    if (!*(char *)((char *)v5 - 2)) {
        goto L00402930;
    }
    if (v5->f3 != 0) {
        goto L00402930;
    }
    v6 = v5->f1;
    if (!v6) {
        v7 = v5->f0;
        v8 = v7 + 1;
        v5->f0 = v8;
        if ((unsigned char)v8 >= (unsigned char)*(char *)((char *)v5 - 1)) {
            v5->f0 = 0;
        }
        v9 = v3 + (int)v5;
        v10 = v5->f0;
        v5->f1 = ((char *)(v9 + v10 * 8 + 0x18))[(int)this];
        if (v5->f1 != 0) {
            goto L004028ee;
        }
        v11 = fn_00415483();
        if ((unsigned char)v11 >= 250) {
            v5->f1 = (v11 & 0xf) + 0xf;
L004028ee:
            g_00430af4->fd0->fn_004108b0(0, this->fb94, *(int *)((char *)(v9 + v10 * 8 + (int)this) + 20), v5->fa, v5->fc, v5->fe, v5->f10);
L00402930:
            v0 = v1 + 1;
            v1 = v0;
            if (v0 < this->fb90) {
                v5 = (S1 *)((int)v5 + 0x94);
                goto L00402883;
            }
L00402950:
            return v0;
        }
        v5->f1 = v5->f2 + (v11 & 0x3f);
        goto L004028ee;
    }
    v5->f1 = v6 - 1;
    goto L00402930;
}
