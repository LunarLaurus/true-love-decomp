// 0x004113c0 OPEN flags=/O2 size=688
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=108 size=47 slots=0 regs_local=30 regs_eval=28 bytes=532
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: size differs: the object's function "?fn_004113c0@S6@@QAEPAU; DISTANCE order=123 size=32 slots=0 regs_local=30 regs_eval=28 bytes=547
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
typedef struct S11 S11;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { char f0; };
struct S3 { char f0; };
struct S4 { unsigned char f0; };
struct S5 { int unk0[53]; S11 *fd4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S7 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; char f24f4; S5 *fn_004113c0(void); };
struct S7 { int unk0; S8 *f4; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int f0; int f4; int f8; int fc; };
struct S11 { int unk0[1041]; int f1044; };
extern S5 *g_00430af4;
extern S5 *g_00430b10;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

S5 *S6::fn_004113c0(void)
{
    int v5;
    int v7;
    int v6;
    int v12;
    int v30;
    int v11;
    S3 *v16;
    S2 *v9;
    int v1;
    int v2;
    int v3;
    int v4;
    int v8;
    S4 *v49;
    S9 *v17;
    int v21;
    int v0;
    int v24;
    int v65;
    int v28;
    int v13;
    int v33;
    int v58;
    S3 *v48;
    int v26;
    S2 *v50;
    unsigned char v54;
    int v57;
    int v42;
    int v61;
    int v18;
    int v70;
    S5 *v73;
    S10 loc16;

    v0 = this->f247c;
    v1 = this->f246c;
    v2 = this->f2484;
    v4 = v1 + v0;
    v6 = v0 / 2 / v2;
    v12 = (v8 = v3 + v2 - 1) / (v3 = this->f2488);
    if (((int)g_00430b10 >= v12) || !v3) {
        goto L004115de;
    }
    v5 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + v1 * (v65 = this->fbd8->f4->f4) + this->f2468;
    v13 = (v18 = v65 * this->f2474) + (v17 = (S9 *)((int *)this)[this->f2464 + 758])->f8 + (v21 = this->f2470);
    v26 = v24 << 4;
    loc16.f0 = v65;
    v7 = v26 + (v24 = this->f248c * v2);
    v30 = (unsigned int)v7 / this->f2484 + (v28 = timeGetTime());
    while (timeGetTime() < (unsigned int)v30) {
    }
    v11 = this->f2488 + (v33 = this->f2488 * (int)g_00430b10);
    if (v6 < 0) {
        goto L004115de;
    }
    for (v6++, v61 = v33; 1; v61 = v33) {
        if (v61 > v11) {
            v33 = v61;
            goto L004115bd;
        }
        for (v42 = v5 - v13, (v58 = v13 - v5, (v50 = (S2 *)((v4 - v61 - 1) * v65 + v13), v48 = (S3 *)(v65 * v61 + v5))); 1; v16 = (S3 *)((int)v48 + v65), v9 = (S2 *)((int)v50 + 0)) {
            if ((v0 / 2) <= (unsigned char)v61) {
                goto L00411598;
            }
            v49 = (S4 *)(v42 + (int)v50);
            if (this->f2478 <= 0) {
                goto L00411594;
            }
            for (v57 = 0; ; v48++) {
                if ((v54 = v48->f0) != this->f245c) {
                    ((char *)v58)[(int)v48] = v54;
                    goto L00411552;
                }
                if (*(int *)((char *)this + 9308) == 0xff) {
                    ((char *)v58)[(int)v48] = v54;
                }
L00411552:
                if (!((v49->f0 == this->f245c) && (*(int *)((char *)this + 9308) != 0xff))) {
                    v50->f0 = v49->f0;
                }
                v49++;
                if (++v57 >= this->f2478) {
                    break;
                }
            }
L00411594:
            v65 = loc16.f0;
L00411598:
            if (v11 < ++v61) {
                break;
            }
        }
L004115bd:
        v33 += this->f2484;
        v11 += this->f2484;
        if (--v6 == 0) {
            break;
        }
    }
L004115de:
    if (this->f2464 == 0) {
        loc16.f0 = v70 = this->f2470;
        loc16.fc = this->f247c + this->f2474;
        loc16.f8 = this->f2478 + v70;
        loc16.f4 = this->f2474;
        InvalidateRect(this->f1c, &loc16, 1);
        UpdateWindow(this->f1c);
    }
    g_00430b10 = v73 = (S5 *)((int)g_00430b10 + 1);
    if ((int)v73 >= v12) {
        v73 = g_00430af4;
        g_00430af4->fd4->f1044 = -1;
        g_00430b10 = 0;
        this->f24f4 = 0;
    }
    return v73;
}
