// 0x00412290 OPEN flags=/O2 size=565
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=44 size=1 slots=0 regs_local=7 regs_eval=40 bytes=288
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// Also: a clean rewrite with a surface helper and row pointers has the exact size and instruction count and only
// bytes=90, but order=60, so it ranks farther than this draft. Its one known difference is one more stack slot.
// GATE: size differs: the object's function "?fn_00412290@S5@@QAEPAU; DISTANCE order=56 size=11 slots=0 regs_local=7 regs_eval=40 bytes=289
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
struct S3 { char f0; };
struct S4 { int unk0[1041]; int f1044; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; char f24f4; S4 *fn_00412290(void); };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0[53]; S4 *fd4; };
struct S9 { int f0; int f4; int f8; int fc; };
extern int g_0042848c;
extern S8 *g_00430af4;
extern S4 *g_00430b28;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

S4 *S5::fn_00412290(void)
{
    int v9;
    S3 *v3;
    int v1;
    int v6;
    int v7;
    S4 *v5;
    int v2;
    int v10;
    int v4;
    int v8;
    int v20;
    int v43;
    int v19;
    S9 loc16;
    int v24;
    int v37;
    int v42;
    int v0;
    unsigned char v36;
    int v12;

    if (((int)g_00430b28 >= (v8 = (v0 = this->f2484 / this->f2488) + (v4 = this->f246c + this->f247c) / this->f2484 - 1)) || !this->f2488) {
        goto L00412436;
    }
    loc16.f0 = v12 = this->fbd8->f4->f4;
    v10 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + this->f246c * v12 + this->f2468;
    v9 = ((S2 *)((int *)this + this->f2464)[758])->f8 + this->f2474 * v12 + this->f2470;
    v2 = this->f248c * v8 + v8 * this->f248c * 16;
    v6 = (v19 = timeGetTime()) + (v20 = (unsigned int)v2 / v8);
    if ((unsigned int)timeGetTime() < (int)v6) {
        while (1) {
            if ((unsigned int)timeGetTime() >= v6) {
                break;
            }
        }
    }
    for (v24 = (int)g_00430b28 * this->f2488, (v42 = v24 + this->f2488, v0 = 0); v0 <= (int)g_00430b28; v1 = 0 + (v43 = this->f2484), (v42 += v43, v0++)) {
        if (v24 < v42) {
            v7 = v24;
            v3 = (S3 *)(loc16.f0 * v24 + v42);
            do {
                if (!((v7 >= this->f247c) || (v7 > v4))) {
                    for (v37 = 0; v37 < this->f2478; v3++, v37++) {
                        if (!(((v36 = ((S3 *)(loc16.f0 * v24 + 0))->f0) == this->f245c) && (*(int *)((char *)this + 9308) != 0xff))) {
                            ((char *)(v9 - v10))[(int)v3] = v36;
                        }
                    }
                }
            } while (++v7 < v42);
        }
    }
L00412436:
    if (this->f2464 == 0) {
        loc16.f8 = this->f2478 + this->f2470;
        loc16.f0 = this->f2470;
        loc16.fc = this->f247c + this->f2474;
        InvalidateRect(this->f1c, &loc16, 1);
        UpdateWindow(this->f1c);
    }
    g_00430b28 = v5 = (S4 *)((int)g_00430b28 + 1);
    if ((int)v5 >= v8) {
        (v5 = g_00430af4->fd4)->f1044 = -1;
        g_00430b28 = 0;
        this->f24f4 = 0;
    }
    return v5;
}
