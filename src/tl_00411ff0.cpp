// 0x00411ff0 OPEN flags=/O2 size=658
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=96 size=2 slots=0 regs_local=41 regs_eval=28 bytes=552
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
// GATE: size differs: the object's function "?fn_00411ff0@S5@@QAEXXZ; DISTANCE order=108 size=14 slots=0 regs_local=43 regs_eval=26 bytes=552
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
struct S2 { unsigned char f0; };
struct S3 { char f0; };
struct S4 { char f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; char f24f4; void fn_00411ff0(void); };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int f0; int f4; int f8; int fc; };
struct S10 { int unk0[53]; S11 *fd4; };
struct S11 { int unk0[1041]; int f1044; };
extern S10 *g_00430af4;
extern int g_00430b24;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S5::fn_00411ff0(void)
{
    int v7;
    int v6;
    S3 *v4;
    int v0;
    int v1;
    int v5;
    int v3;
    int v22;
    int v32;
    int v31;
    int v14;
    int v59;
    int v18;
    int v2;
    int v23;
    int v24;
    int v26;
    char v50;
    int v28;
    int v29;
    S7 *v12;
    unsigned char v51;
    int v48;
    S2 *v38;
    int v65;
    int v40;
    int v44;
    S2 *v47;
    int v34;
    S4 *v49;
    int v27;
    int v16;
    unsigned char v52;
    int v60;
    int v42;
    S9 loc16;
    int v68;

    v0 = v34 = this->f2478 / 2;
    v1 = this->f2484;
    v2 = this->f2488;
    v5 = v34 / v1;
    if ((g_00430b24 >= ((v3 = v2 + v1 - 1) / v2)) || !v2) {
        goto L004121e7;
    }
    v14 = (v12 = this->fbd8->f4)->f4;
    v6 = this->f246c * v12->f4 + (v16 = ((S8 *)((int *)this)[this->f2460 + 758])->f8) + (v18 = this->f2468);
    loc16.f0 = v14;
    v7 = this->f2474 * v14 + ((S1 *)((int *)this)[this->f2464 + 758])->f8 + this->f2470;
    v23 = (v22 = this->f248c) * v1;
    v26 = timeGetTime();
    if (timeGetTime() < (unsigned int)(v28 = (v27 = (unsigned int)((v24 = v23 << 4) + v23) / this->f2484) + v26)) {
        do {
        } while (timeGetTime() < (unsigned int)v28);
    }
    v31 = g_00430b24 * (v29 = this->f2488);
    if (v5 < 0) {
        goto L004121e7;
    }
    v5++;
    v60 = v31;
    v59 = v6;
L00412102:
    if (v60 > v32) {
        goto L004121c2;
    }
    for (v40 = v7 - v59, (v38 = (S2 *)(v60 + v59 + v34), (v42 = v60, (v44 = v34 - v60 - 1, v59 = v59))); ; v44--) {
        if (v60 >= v0) {
            goto L004121a7;
        }
        v4 = (S3 *)(v7 + v44);
        if (this->f247c <= 0) {
            goto L004121a7;
        }
        v48 = 0;
        v49 = (S4 *)(v44 + v6);
        v47 = v38;
L0041214b:
        v50 = v47->f0;
        if (!(((v51 = this->f245c) == v47->f0) && (v51 != 0xff))) {
            ((char *)v40)[(int)v47] = v50;
        }
        if (!((this->f245c == (v52 = v49->f0)) && (this->f245c != 0xff))) {
            v4->f0 = v52;
        }
        v4 += loc16.f0;
        if ((v48 = 1 + (char)v48) < this->f247c) {
            v49 += loc16.f0;
            v47 += loc16.f0;
            goto L0041214b;
        }
        v59 = v6;
        v42 = v31;
L004121a7:
        v60++;
        v38++;
        if (v60 > v32) {
            break;
        }
    }
    v34 = v0;
    v60 = v42;
L004121c2:
    v60 += this->f2484;
    v32 += v65;
    v31 = v60;
    if (--v5 != v65) {
        goto L00412102;
    }
L004121e7:
    if (this->f2464 == 0) {
        loc16.f0 = v68 = this->f2470;
        loc16.f4 = this->f2474;
        loc16.f8 = this->f2478 + v68;
        loc16.fc = this->f247c + this->f2474;
        InvalidateRect(this->f1c, &loc16, 1);
        UpdateWindow(this->f1c);
    }
    if (++g_00430b24 < ((v3 = v2 + v1 - 1) / v2)) {
        return;
    }
    g_00430af4->fd4->f1044 = -1;
    g_00430b24 = 0;
    this->f24f4 = 0;
}
