// 0x00413110 OPEN flags=/O2 size=323
// GATE: size differs: the object's function "?fn_00413110@S2@@QAEXXZ" is 320 bytes, declared 323; DISTANCE order=62 size=3 slots=2 regs_local=13 regs_eval=21 bytes=264
// OPEN: the closest spelling Reddington `search` found, at distance 216.6 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { unsigned char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S3 *fbd8; int unkbdc[1571]; int f2468; int f246c; int unk2470; int unk2474; int f2478; int f247c; void fn_00413110(void); };
struct S3 { int unk0; S4 *f4; int f8; };
struct S4 { int unk0; int f4; };
struct S5 { int f0; int f4; int f8; int fc; };
struct S6 { int unk0[53]; S7 *fd4; };
struct S7 { int unk0[1041]; int f1044; };
extern S6 *g_00430af4;
extern int g_00430b2c;
int fn_00415483(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S5 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S2::fn_00413110(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v8;
    S3 *v9;
    S4 *v11;
    int v12;
    S1 *v13;
    int v15;
    S1 *v16;
    int v20;
    int v21;
    S5 loc16;

    v0 = fn_00415483();
    v1 = g_00430b2c;
    v2 = 0;
    v3 = 0;
L00413133:
    if (!((char *)this)[v2 + 9360]) {
    } else {
        v3 = v3 + 1;
    }
    if (v3 == (v0 % (0x40 - v1) + 1)) {
    } else {
        v2 = v2 + 1;
        if (v2 < 0x40) {
            goto L00413133;
        }
    }
    ((char *)v2)[(int)this + 9360] = 0;
    v8 = v2 & -0x7ffffff9;
    if (v8 >= 0) {
    } else {
        v8 = ((v8 - 1) | -8) + 1;
    }
    v9 = this->fbd8;
    v15 = v2 / 8;
    v11 = v9->f4;
    v12 = v11->f4;
    loc16.f0 = v12;
    if (v15 < this->f247c) {
        v13 = (S1 *)((this->f246c + v15) * v12 + v9->f8 + this->f2468 + v8);
        for (;;) {
            if (v8 >= this->f2478) {
            } else {
                v16 = v13;
                do {
                    v16->f0 = 0;
                    v16 = (S1 *)((int)v16 + 8);
                } while ((v8 - (int)v13 + (int)v16) < this->f2478);
                v12 = loc16.f0;
            }
            v15 = v15 + 8;
            if (v15 >= this->f247c) {
                break;
            }
            v13 = (S1 *)((int)v13 + v12 * 8);
        }
    }
    v20 = this->f2468;
    v21 = this->f246c;
    loc16.f0 = v20;
    loc16.f8 = this->f2478 + v20;
    loc16.f4 = v21;
    loc16.fc = this->f247c + v21;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
    g_00430b2c = g_00430b2c + 1;
    if (g_00430b2c == 0x40) {
        g_00430af4->fd4->f1044 = -1;
        g_00430b2c = 0;
    }
}
