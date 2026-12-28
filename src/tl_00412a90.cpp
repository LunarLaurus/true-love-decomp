// 0x00412a90 OPEN flags=/O2 size=564
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=108 size=42 slots=21 regs_local=47 regs_eval=7 bytes=423
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: size differs: the object's function "?fn_00412a90@S4@@QAEXDH; DISTANCE order=128 size=36 slots=8 regs_local=45 regs_eval=5 bytes=429
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
struct S1 { int f0; int f4; };
struct S2 { unsigned char f0; };
struct S3 { int unk0; int unk4; int f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S7 *fbd8; void fn_00412a90(char, int, S5 *, S1 *, int, S6 *, int); };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; };
struct S7 { int unk0; S8 *f4; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int f0; int f4; int f8; int fc; };
unsigned char fn_00415483(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) char __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S4::fn_00412a90(char p1, int p2, S5 *p3, S1 *p4, int p5, S6 *p6, int p7)
{
    int v10;
    int v9;
    int v7;
    int v3;
    int v51;
    S1 *v5;
    int v15;
    int v2;
    S10 loc16;
    int v6;
    int v54;
    S2 *v46;
    int v4;
    int v23;
    unsigned int v0;
    int v26;
    S1 *v19;
    int v42;
    int v8;
    int v50;
    int v56;
    S2 *v38;
    int v1;
    int v33;

    if (!(!*((int *)this + p2 + 758) || !*((int *)this + p5 + 758))) {
        memset((void *)((int)this + 0x2490), 1, 0x40);
        if ((char)p7 == 0) {
            v1 = 0x440;
            goto L00412af7;
L00412b27:
            ;
        } else {
            v1 = (p7 & 0xff) * 16 + (p7 & 0xff);
L00412af7:
            v8 = this->fbd8->f4->f4;
        }
        while (timeGetTime() < (((unsigned int)p7 >> 6) + timeGetTime())) {
        }
        v2 = fn_00415483();
        v15 = 0;
        v9 = 0;
        do {
            if (((char *)v9)[(int)this + 9360]) {
                v15 = v15 + 1;
            }
        } while (((0 % 0x40 + 1) != 0) && (++v9 < 0x40));
        ((char *)v9 + (int)this)[9360] = 0;
        if ((int)(v19 = (S1 *)(v9 & -0x7ffffff9)) < 0) {
            v19 = (S1 *)((-8 | ((int)v19 - 1)) + 1);
        }
        v5 = p4;
        p4 = v19;
        v0 = v9 / 8;
        v10 = (v23 = v8 * (v9 / 8)) + (short)v19;
        v38 = (S2 *)((v26 = p3->f4) * v8 + ((S9 *)((int *)this)[p2 + 758])->f8 + p3->f0 + v10);
        if ((v9 / 8) < v5->f4) {
            for (v33 = -(v8 << 3), (v4 = p6->f4 * v8 + ((S3 *)((int *)this)[p5 + 758])->f8 + p6->f0 + v10, v50 = (int)p4 - (int)v38); 1; v38 += v51, v4 += v51) {
                if ((int)p4 < v5->f0) {
                    v42 = v4 - (int)v38;
                    v46 = v38;
                    do {
                        ((char *)v46)[v42] = ((char *)v46)[v42];
                    } while ((v50 + (int)(v46 += 8)) < v5->f0);
                }
                v50 += v33;
                v0 += 8;
                v51 = v8 << 3;
                if (v0 >= v5->f4) {
                    break;
                }
            }
        }
        if (p5 == 0) {
            v54 = v5->f0;
            v7 = p6->f0;
            v56 = v5->f4;
            v3 = p6->f4;
            UpdateWindow(this->f1c);
            loc16.f8 = 0 + v7;
            loc16.fc = v3 + v56;
            InvalidateRect(this->f1c, &loc16, 1);
        }
        p7 += v1;
        if (--v6 > 0) {
            goto L00412b27;
        }
    }
}
