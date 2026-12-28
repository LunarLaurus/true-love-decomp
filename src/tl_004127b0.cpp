// 0x004127b0 OPEN flags=/O2 size=724
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=88 size=10 slots=16 regs_local=36 regs_eval=31 bytes=535
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: size differs: the object's function "?fn_004127b0@S4@@QAEXXZ; DISTANCE order=134 size=4 slots=0 regs_local=33 regs_eval=21 bytes=541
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
struct S1 { char f0; };
struct S2 { char f0; };
struct S3 { char f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S5 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int unk2484; int f2488; int f248c; int unk2490[25]; char f24f4; void fn_004127b0(void); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
struct S7 { int unk0; int unk4; int f8; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int f0; int f4; int f8; int fc; };
struct S10 { int unk0[53]; S11 *fd4; };
struct S11 { int unk0[1041]; int f1044; };
extern S10 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S4::fn_004127b0(void)
{
    int v15;
    int v13;
    S2 *v12;
    int v5;
    int v6;
    unsigned char v54;
    int v9;
    short v4;
    S2 *v7;
    S3 *v53;
    int v57;
    int v2;
    S1 *v3;
    int v27;
    S7 *v11;
    int v1;
    int v8;
    int v16;
    int v23;
    int v28;
    int v0;
    int v38;
    int v40;
    S1 *v50;
    int v10;
    unsigned char v55;
    int v41;
    int v29;
    int v20;
    S9 loc16;
    int v70;

    v2 = (v0 = this->f2478) + (v1 = this->f2468);
    v4 = v0 / 2;
    if (!this->f2488) {
        goto L00412a62;
    }
    v16 = (v11 = (S7 *)((int *)this + this->f2460)[758])->f8 + this->f246c * (v8 = this->fbd8->f4->f4) + v1;
    v23 = (v20 = ((S8 *)((int *)this)[this->f2464 + 758])->f8) + this->f2474 * v8 + this->f2470;
    v27 = this->f248c * (v0 / 2) * 16 + this->f248c * (v0 / 2);
    v28 = timeGetTime();
    v29 = 0;
    if ((v0 / 2) > 0) {
        v5 = 0;
        do {
            while ((unsigned int)timeGetTime() < (int)(S1 *)((unsigned int)v5 / v4 + v28)) {
            }
            if ((v38 = v29 * this->f2488 * 2) >= (v9 = this->f2488 + v38)) {
                goto L00412988;
            }
            v3 = (S1 *)(v16 + v38);
            v7 = (S2 *)(v2 + v40 - 1);
            v15 = v41 = v23 - v16;
            v13 = v16 - v23;
L004128dd:
            if ((v38 >= v2) || (this->f247c <= 0)) {
                goto L0041295d;
            }
            v50 = v3;
            v57 = 0;
            v53 = (S3 *)(v13 + (int)v7);
L00412902:
            if ((v54 = v50->f0) != this->f245c) {
                ((char *)v41)[(int)v50] = v54;
                goto L0041291b;
            }
            if (*(int *)((char *)this + 9308) == 0xff) {
                ((char *)v41)[(int)v50] = v54;
            }
L0041291b:
            if (!(((v55 = v53->f0) == this->f245c) && (*(int *)((char *)this + 9308) != 0xff))) {
                v41 = v15;
                v7->f0 = v55;
            }
            v12 += v8;
            if (++v57 < this->f247c) {
                v50 += v8;
                v53 += v8;
                goto L00412902;
            }
L0041295d:
            v38++;
            v3++;
            v7--;
            if (v38 < v9) {
                goto L004128dd;
            }
L00412988:
            if (!((this->f2464 != v29) || (0 != 0))) {
                v10 = this->f2474;
                loc16.f0 = this->f2470;
                InvalidateRect(this->f1c, &loc16, 1);
                loc16.f4 = v10;
                loc16.f8 = this->f2478 + 0;
                loc16.fc = 0 + this->f247c;
                UpdateWindow(this->f1c);
            }
            v29 += 1;
            v5 += v27;
        } while (v29 < v4);
    }
    if (this->f2464 == 0) {
        loc16.f4 = this->f2474;
        loc16.f0 = v70 = this->f2470;
        loc16.f8 = v70 + this->f2478;
        loc16.fc = this->f247c + this->f2474;
        InvalidateRect(this->f1c, &loc16, 1);
        UpdateWindow(v6 = this->f1c);
    }
L00412a62:
    g_00430af4->fd4->f1044 = -1;
    this->f24f4 = 0;
}
