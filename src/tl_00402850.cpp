// 0x00402850 OPEN flags=/O2 size=261
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=19 size=1 slots=0 regs_local=0 regs_eval=7 bytes=151
// Tried: Reddington search with --keep-meaning from a hand-written draft.
// GATE: size differs: the object's function "?fn_00402850@S2@@QAEFXZ; DISTANCE order=23 size=5 slots=0 regs_local=0 regs_eval=5 bytes=154
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; char f1; char f2; char f3; int unk4; short unk8; short fa; short fc; short fe; short f10; };
struct S2 { int unk0[740]; int fb90; int fb94; short fn_00402850(void); };
struct S3 { int unk0[52]; S4 *fd0; };
struct S4 { int fn_004108b0(int, bool, int, short, short, short, short); };
extern S3 *g_00430af4;
int fn_00415483(void);

short S2::fn_00402850(void)
{
    int v0;
    unsigned int v10;
    int v3;
    unsigned short v1;
    unsigned char v8;
    S1 *v5;
    int v9;
    unsigned char v11;
    char *v2;

    if (!(v0 = this->fb90)) {
        goto L00402950;
    }
    v1 = 0;
    if (v0 <= 0) {
        goto L00402950;
    }
    v5 = (S1 *)((int)this + 2);
    v3 = -2 - (int)this;
L00402883:
    if (*(char *)((char *)v5 - 2)) {
        if ((char)v5->f3 != 0) {
            goto L00402930;
        } else if (v5->f1) {
            v5->f1--;
        } else {
            v5->f0 = v8 = v5->f0 + 1;
            if (v8 >= (unsigned char)*(v2 = (char *)((char *)v5 - 1))) {
                v5->f0 = 0;
            }
            v5->f1 = ((char *)((v9 = v3 + (int)v5) + (v10 = v5->f0) * 8 + 0x18))[(int)this];
            if (v5->f1 == 0) {
                if ((v11 = fn_00415483()) < 250) {
                    v5->f1 = v5->f2 + (v11 & 0x3f);
                    goto L004028ee;
                }
                v5->f1 = (0xf & v11) + 0xf;
            }
L004028ee:
            g_00430af4->fd0->fn_004108b0(0, this->fb94, *(int *)(20 + (char *)(v10 * 8 + v9 + (int)this)), v5->fa, v5->fc, v5->fe, v5->f10);
L00402930:
            v1 = v0 = 1 + v1;
            if (v0 < this->fb90) {
                v5 = (S1 *)((int)v5 + 0x94);
                goto L00402883;
            }
L00402950:
            return v0;
        }
    }
    goto L00402930;
}
