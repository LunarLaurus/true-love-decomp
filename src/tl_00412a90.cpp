// 0x00412a90 OPEN flags=/O2 size=564
// GATE: size differs: the object's function "?fn_00412a90@S4@@QAEXDHPAUS5@@PAUS1@@HPAUS6@@H@Z" is 640 bytes, declared 564 (if the 76 extra bytes are the file's own static init and exit code, declare behind=76 on the header line); DISTANCE order=183 size=76 slots=1 regs_local=32 regs_eval=16 bytes=456
// OPEN: the closest spelling Reddington `search` found, at distance 615.2 (lower is closer). Names and types are guesses.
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
int fn_00415483(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S4::fn_00412a90(char p1, int p2, S5 *p3, S1 *p4, int p5, S6 *p6, int p7)
{
    S4 *v0;
    int v1;
    int v2;
    int v3;
    S7 *v4;
    S8 *v5;
    int v6;
    int v8;
    int v11;
    int v12;
    int v13;
    int v14;
    int v15;
    S1 *v19;
    S1 *v21;
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
    S9 *v28;
    int v29;
    int v30;
    int v32;
    int v33;
    S2 *v38;
    S4 *v39;
    int v40;
    int v42;
    unsigned char v44;
    S2 *v46;
    int v50;
    int v51;
    int v54;
    int v55;
    int v56;
    int v57;
    S10 loc16;

    v0 = this;
    if (!((int *)this)[p2 + 758]) {
        goto L00412cbd;
    }
    if (!((int *)this)[p5 + 758]) {
        goto L00412cbd;
    }
    memset((void *)((int)this + 0x2490), 1, 0x40);
    if ((char)p7 != 0) {
        v2 = p7 & 0xff;
        v1 = (v2 << 4) + v2;
L00412af7:
        v3 = timeGetTime();
        v4 = this->fbd8;
        p7 = 0;
        v5 = v4->f4;
        v6 = 0x40;
        v8 = v5->f4;
        v39 = this;
    } else {
        v1 = 0x440;
        goto L00412af7;
L00412b27:
        ;
    }
    v11 = (unsigned int)p7 >> 6;
    v12 = v11 + v3;
    while ((unsigned int)timeGetTime() < (unsigned int)v12) {
    }
    v13 = fn_00415483();
    v14 = 0;
    v15 = 0;
L00412b5b:
    if (!((char *)v14)[(int)v39 + 9360]) {
    } else {
        v15 = v15 + 1;
    }
    if (v15 == (v13 % v6 + 1)) {
    } else {
        v14 = v14 + 1;
        if (v14 < 0x40) {
            goto L00412b5b;
        }
    }
    ((char *)v14)[(int)v39 + 9360] = 0;
    v19 = (S1 *)(v14 & -0x7ffffff9);
    if ((int)v19 >= 0) {
    } else {
        v19 = (S1 *)((((int)v19 - 1) | -8) + 1);
    }
    v21 = p4;
    p4 = v19;
    v25 = v14 / 8;
    v23 = v8 * v25;
    v24 = v23 + (int)v19;
    v26 = p3->f4;
    v27 = v26 * v8;
    v28 = (S9 *)((int *)v39)[p2 + 758];
    v29 = v27 + v28->f8;
    v30 = v29 + p3->f0;
    v38 = (S2 *)(v30 + v24);
    if (v25 >= v21->f4) {
    } else {
        v32 = v8 * 8;
        v33 = -v32;
        v50 = (int)p4 - (int)v38;
        v40 = p6->f4 * v8 + ((S3 *)((int *)v39)[p5 + 758])->f8 + p6->f0 + v24;
L00412c01:
        if ((int)p4 >= v21->f0) {
        } else {
            v42 = v40 - (int)v38;
            v46 = v38;
L00412c0f:
            v44 = v46->f0;
            if (v44 != p1) {
            } else {
                v44 = ((char *)v46)[v42];
            }
            ((char *)v46)[v42] = v44;
            v46 = (S2 *)((int)v46 + 8);
            if ((v50 + (int)v46) < v21->f0) {
                goto L00412c0f;
            }
            v39 = v0;
        }
        v50 = v50 + v33;
        v51 = v8 << 3;
        v25 = v25 + 8;
        if (v25 < v21->f4) {
            v38 = (S2 *)((int)v38 + v51);
            v40 += v51;
            goto L00412c01;
        }
    }
    if (p5 != 0) {
        goto L00412c9b;
    }
    v54 = v21->f0;
    v55 = p6->f0;
    v56 = v21->f4;
    v57 = p6->f4;
    loc16.f0 = v55;
    loc16.f4 = v57;
    loc16.f8 = v54 + v55;
    loc16.fc = v56 + v57;
    InvalidateRect(v39->f1c, &loc16, 1);
    UpdateWindow(v39->f1c);
L00412c9b:
    v6 = v6 - 1;
    p7 += v1;
    if (v6 > 0) {
        goto L00412b27;
    }
L00412cbd:
    ;
}
