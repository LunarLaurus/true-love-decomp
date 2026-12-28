// 0x00410f70 OPEN flags=/O2 size=536
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=52 size=0 slots=8 regs_local=14 regs_eval=21 bytes=233
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: byte 39 (address 0x00410f97) differs; DISTANCE order=52 size=0 slots=8 regs_local=14 regs_eval=21 bytes=233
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
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S5 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; char f24f4; void fn_00410f70(void); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int unk0[53]; S9 *fd4; };
struct S9 { int unk0[1041]; int f1044; };
extern int g_0042848c;
extern S8 *g_00430af4;
extern int g_00430b08;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S4::fn_00410f70(void)
{
    int v6;
    int v3;
    S3 *v31;
    int v1;
    int v26;
    int v19;
    int v5;
    int v38;
    int v12;
    int v18;
    int v4;
    int v13;
    int v0;
    int v39;
    int v2;
    int v32;
    int v7;
    S3 *v30;
    int v40;
    int v41;
    S7 loc16;

    v4 = this->f246c + (v0 = this->f247c);
    v5 = v0 / this->f2484;
    if ((g_00430b08 >= (v7 = (this->f2484 + this->f2488 - 1) / this->f2488)) || !this->f2488) {
        goto L004110f5;
    }
    v1 = this->fbd8->f4->f4;
    loc16.f0 = v1;
    v12 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + this->f246c * v1 + this->f2468;
    v13 = ((S2 *)((int *)this)[this->f2464 + 758])->f8 + this->f2474 * v1 + this->f2470;
    v2 = (int)(this->f248c * this->f2484 * 16 + this->f248c * this->f2484);
    v18 = timeGetTime();
    v6 = (v19 = (unsigned int)v2 / this->f2484) + v18;
    while (timeGetTime() < (unsigned int)v6) {
    }
    v26 = this->f2488 * g_00430b08;
    v39 = v26 + this->f2488;
    if (v5 < 0) {
        goto L004110f5;
    }
    v40 = v5 + 1;
L0041106d:
    v3 = v26;
    if (v26 > v39) {
        goto L004110d8;
    }
    for (; 1; v30 = (S3 *)((int)(S3 *)(loc16.f0 * v26 + v12) + loc16.f0)) {
        if (!((v3 >= v4) || (this->f2478 <= 0))) {
            for (v31 = (S3 *)(loc16.f0 * v26 + v12), v32 = 0; ; v31++) {
                if (!((v31->f0 == this->f245c) && (*(int *)(9308 + (char *)this) != 0xff))) {
                    ((char *)(v13 - 0))[(short)v31] = v31->f0;
                }
                if (++v32 >= this->f2478) {
                    break;
                }
            }
        }
        if ((v3 = (unsigned char)v3 + 1) > v39) {
            break;
        }
    }
L004110d8:
    v39 += v38 = this->f2484;
    if (--v40 != 0) {
        v26 += v38;
        goto L0041106d;
    }
L004110f5:
    if (this->f2464 == 0) {
        loc16.f8 = this->f2478 + (v41 = this->f2470);
        loc16.f0 = this->f2470;
        UpdateWindow(this->f1c);
        loc16.fc = this->f247c + this->f2474;
        InvalidateRect(this->f1c, &loc16, 1);
    }
    if (++g_00430b08 < v7) {
        return;
    }
    g_00430af4->fd4->f1044 = -1;
    g_00430b08 = 0;
    this->f24f4 = 0;
}
