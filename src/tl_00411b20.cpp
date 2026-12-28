// 0x00411b20 OPEN flags=/O2 size=540
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=49 size=5 slots=0 regs_local=23 regs_eval=16 bytes=440
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: size differs: the object's function "?fn_00411b20@S4@@QAEXXZ; DISTANCE order=58 size=4 slots=0 regs_local=23 regs_eval=16 bytes=445
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { unsigned char f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S5 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; char f24f4; void fn_00411b20(void); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int unk0[53]; S9 *fd4; };
struct S9 { int unk0[1041]; int f1044; };
extern int g_0042848c;
extern S8 *g_00430af4;
extern int g_00430b1c;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S4::fn_00411b20(void)
{
    int v9;
    short v11;
    int v6;
    int v1;
    S3 *v7;
    int v4;
    int v0;
    int v21;
    int v18;
    int v16;
    int v8;
    S5 *v10;
    int v34;
    int v5;
    int v2;
    int v20;
    int v17;
    S3 *v33;
    int v3;
    int v43;
    S7 loc16;

    v1 = (v5 = this->f2478 + this->f2468) / (v2 = this->f2484);
    if (!((g_00430b1c >= (v8 = (v2 + this->f2488 - 1) / this->f2488)) || !this->f2488)) {
        v0 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + this->f246c * (v10 = this->fbd8)->f4->f4 + this->f2468;
        v18 = (v17 = (v16 = this->f248c * v2) << 4) + 0;
        v3 = ((S2 *)((int *)this)[this->f2464 + 758])->f8 + (v10 = this->fbd8)->f4->f4 * this->f2474 + this->f2470;
        v6 = timeGetTime();
        if (timeGetTime() < (unsigned int)(v21 = (v20 = (unsigned int)v18 / this->f2484) + v6)) {
            while (1) {
                if ((unsigned int)timeGetTime() >= v21) {
                    break;
                }
            }
        }
        v4 = g_00430b1c * this->f2488;
        v9 = v21 + this->f2488;
        if (v1 < 0) {
            goto L00411ca9;
        }
        v11 = v1 + 1;
        do {
            if (v4 <= v9) {
                v7 = (S3 *)(0 - v4 + v5 - 1);
                do {
                    if (v4 < v5) {
                        for (v33 = v7, v34 = 0; v34 < this->f247c; v33 += loc16.f0, v34++) {
                            if (v33->f0 != this->f245c) {
                                goto L00411c66;
                            } else if (*(int *)((char *)this + 9308) == 0xff) {
L00411c66:
                                ((char *)(v3 - v0))[(int)v33] = v33->f0;
                            }
                        }
                    }
                } while (++v4 <= v9);
            }
            v9 += this->f2484;
        } while (--v11 != 0);
    }
L00411ca9:
    if (this->f2464 == 0) {
        loc16.f8 = this->f2478 + (v43 = this->f2470);
        loc16.f4 = this->f2474;
        loc16.f0 = v43;
        loc16.fc = this->f247c + this->f2474;
        InvalidateRect(this->f1c, &loc16, 1);
        UpdateWindow(this->f1c);
    }
    if (++g_00430b1c < v8) {
        return;
    }
    g_00430af4->fd4->f1044 = -1;
    g_00430b1c = 0;
    this->f24f4 = 0;
}
