// 0x00411d40 OPEN flags=/O2 size=675
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=80 size=9 slots=1 regs_local=17 regs_eval=15 bytes=385
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: Reddington search with --keep-meaning from a hand-written draft.
// GATE: size differs: the object's function "?fn_00411d40@S5@@QAEXXZ; DISTANCE order=86 size=3 slots=1 regs_local=17 regs_eval=15 bytes=391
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
struct S3 { unsigned char f0; };
struct S4 { char f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; int unkbdc[1568]; char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; S3 *f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; char f24f4; void fn_00411d40(void); };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int f0; S3 *f4; int f8; int fc; };
struct S10 { int unk0[53]; S11 *fd4; };
struct S11 { int unk0[1041]; int f1044; };
extern S10 *g_00430af4;
extern int g_00430b20;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S5::fn_00411d40(void)
{
    int v32;
    int v10;
    int v31;
    int v44;
    int v20;
    int v12;
    int v72;
    int v66;
    int v1;
    int v28;
    int v3;
    int v5;
    int v7;
    int v8;
    int v9;
    S6 *v11;
    int v13;
    S8 *v15;
    int v17;
    int v18;
    int v19;
    int v21;
    int v29;
    int v23;
    int v24;
    int v14;
    int v26;
    int v27;
    int v30;
    int v50;
    int v2;
    int v34;
    int v36;
    int v22;
    S2 *v39;
    int v40;
    S3 *v43;
    S3 *v6;
    int v38;
    S3 *v46;
    int v63;
    S2 *v49;
    int v45;
    S4 *v51;
    unsigned char v52;
    unsigned char v53;
    unsigned char v54;
    unsigned char v55;
    S3 *v57;
    int v4;
    int v25;
    int v64;
    int v0;
    S9 loc16;

    v0 = this->f2478;
    v4 = this->f2484;
    v2 = v20 = this->f2488;
    v3 = (v1 = this->f2468) + v0;
    v7 = (v5 = v0 / 2) / v4;
    v31 = v9 = (v8 = this->f2488 + v4 - 1) / v2;
    if ((g_00430b20 >= v9) || !v2) {
        goto L00411f48;
    }
    v11 = this->fbd8;
    v13 = this->f2460;
    v14 = v11->f4->f4;
    v15 = (S8 *)((int *)this)[v13 + 758];
    v32 = this->f246c;
    v19 = (v18 = v15->f8) + (v17 = v14 * v32);
    v21 = v12 = v19 + v1;
    v22 = ((S1 *)((int *)this)[this->f2464 + 758])->f8 + (int)this->f2474 * v14 + this->f2470;
    v25 = (v24 = (v23 = this->f248c) * v4) << 4;
    v26 = v25 + v24;
    v27 = timeGetTime();
    v29 = (v28 = (unsigned int)v26 / this->f2484) + v27;
    while (timeGetTime() < (unsigned int)v29) {
    }
    v66 = (v30 = this->f2488) * g_00430b20;
    v34 = v30 + v66;
    if (v7 < 0) {
        goto L00411f48;
    }
    v7++;
    v36 = v12;
    v64 = v30 + v66;
L00411e52:
    v38 = 0;
    if (v66 > v64) {
        v63 = v36;
        goto L00411f27;
    }
    v39 = (S2 *)(v66 + v36);
    v43 = (S3 *)(v3 + (v40 = v22 - v66) - 1);
    v44 = v36 - v22;
    v45 = v22 - v36;
    v46 = v43;
    v63 = v36;
L00411e87:
    if (v38 >= v5) {
        v57 = v46;
        goto L00411f00;
    }
    loc16.f4 = v46;
    if (this->f247c <= 0) {
        v57 = v46;
        goto L00411f00;
    }
    v50 = 0;
    v49 = v39;
    v51 = (S4 *)(v44 + (char)v46);
L00411eac:
    v52 = v49->f0;
    if (!((v52 == (v53 = this->f245c)) && (v53 != 0xff))) {
        ((char *)v45)[(int)v49] = v52;
    }
    if (((v54 = v51->f0) == (v55 = this->f245c)) && (v55 != 0xff)) {
        loc16.f4 += v14;
        if ((v72 = v50 + 1) >= this->f247c) {
            v57 = v43;
            v63 = v21;
            goto L00411f00;
        }
        v49 += v14;
        v51 += v14;
        v50 = v72;
        goto L00411eac;
    }
    loc16.f4->f0 = v54;
    loc16.f4 += v14;
    if (++v50 < this->f247c) {
        v49 += v14;
        v51 += v14;
        goto L00411eac;
    }
    v57 = v43;
    v63 = v21;
L00411f00:
    v10 = v38 + 1;
    v6 = (S3 *)(v57 - 1);
    v39++;
    v38 = v10;
    v43 = v6;
    if (v10 <= v34) {
        v46 = v6;
        goto L00411e87;
    }
    v64 = v34;
L00411f27:
    v34 = v64 + this->f2484;
    v66 += this->f2484;
    if (v7 != 1) {
        v36 = v63;
        v64 = v34;
        goto L00411e52;
    }
L00411f48:
    if (this->f2464 == 0) {
        loc16.f4 = this->f2474;
        loc16.f0 = this->f2470;
        loc16.fc = this->f247c + (int)this->f2474;
        InvalidateRect(this->f1c, &loc16, 1);
        UpdateWindow(this->f1c);
    }
    if (++g_00430b20 < v31) {
        return;
    }
    g_00430af4->fd4->f1044 = -1;
    g_00430b20 = 0;
    this->f24f4 = 0;
}
