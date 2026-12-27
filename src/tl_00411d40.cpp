// 0x00411d40 OPEN flags=/O2 size=675
// GATE: size differs: the object's function "?fn_00411d40@S5@@QAEXXZ" is 672 bytes, declared 675; DISTANCE order=101 size=3 slots=0 regs_local=31 regs_eval=31 bytes=503
// OPEN: the closest spelling Reddington `search` found, at distance 334.5 (lower is closer). Names and types are guesses.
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
struct S3 { unsigned char f0; };
struct S4 { unsigned char f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; S3 *f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; void fn_00411d40(void); };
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
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    S6 *v11;
    S7 *v12;
    int v13;
    int v14;
    S8 *v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    int v32;
    int v33;
    int v34;
    int v35;
    int v36;
    int v37;
    int v38;
    S2 *v39;
    int v40;
    S3 *v41;
    int v42;
    S3 *v43;
    int v44;
    int v45;
    S3 *v46;
    int v47;
    int v48;
    S2 *v49;
    int v50;
    S4 *v51;
    unsigned char v52;
    unsigned char v53;
    unsigned char v54;
    unsigned char v55;
    int v56;
    S3 *v57;
    int v58;
    int v59;
    int v60;
    S3 *v61;
    int v62;
    int v63;
    int v64;
    int v65;
    int v66;
    int v67;
    int v68;
    int v69;
    S3 *v70;
    S9 loc16;

L00411d40:
    v0 = this->f2478;
    v1 = this->f2468;
    v2 = this->f2488;
    v3 = v1 + v0;
    v4 = this->f2484;
    v5 = v0 / 2;
    v6 = v5;
    v7 = v5 / v4;
    v8 = v2 + v4 - 1;
    v9 = v8 / v2;
    v10 = v9;
    if (g_00430b20 >= v9) {
        goto L00411f48;
    }
L00411d91:
    if (!v2) {
        goto L00411f48;
    }
L00411d99:
    v11 = this->fbd8;
    v12 = v11->f4;
    v13 = this->f2460;
    v14 = v12->f4;
    v15 = (S8 *)((int *)this)[v13 + 758];
    v16 = this->f246c;
    v17 = v16 * v14;
    v18 = v15->f8;
    v19 = v18 + v17;
    v20 = v19 + v1;
    v21 = v20;
    v22 = ((S1 *)((int *)this)[this->f2464 + 758])->f8 + (int)this->f2474 * v14 + this->f2470;
    v23 = this->f248c;
    v24 = v23 * v4;
    v25 = v24 << 4;
    v26 = v25 + v24;
    v27 = timeGetTime();
    v28 = (unsigned int)v26 / this->f2484;
    v29 = v28 + v27;
    if ((unsigned int)timeGetTime() >= (unsigned int)v29) {
        goto L00411e27;
    }
L00411e1d:
    if ((unsigned int)timeGetTime() < (unsigned int)v29) {
        goto L00411e1d;
    }
L00411e27:
    v30 = this->f2488;
    v31 = v30 * g_00430b20;
    v32 = v31;
    v33 = v30 + v31;
    v34 = v33;
    if (v7 < 0) {
        goto L00411f48;
    }
L00411e4d:
    v7 += 1;
    v35 = v31;
    v36 = v20;
    v37 = v33;
L00411e52:
    v38 = v35;
    if (v35 > v37) {
        v62 = v35;
        v63 = v36;
        v64 = v37;
        goto L00411f27;
    }
L00411e5e:
    v39 = (S2 *)(v35 + v36);
    v40 = v22 - v35;
    v41 = (S3 *)(v40 + v3 - 1);
    v42 = v36 - v22;
    v43 = v41;
    v44 = v42;
    v45 = v22 - v36;
    v46 = v41;
    v47 = v42;
    v48 = v36;
L00411e87:
    if (v38 >= v6) {
        v57 = v46;
        v58 = v47;
        v59 = v48;
        goto L00411f00;
    }
L00411e93:
    loc16.f4 = v46;
    if (this->f247c <= 0) {
        goto L00411fda;
    }
    v49 = v39;
    v50 = 0;
    v51 = (S4 *)(v47 + (int)v46);
L00411eac:
    v52 = v49->f0;
    v53 = this->f245c;
    if (v52 != v53) {
        goto L00411ebd;
    }
L00411eb8:
    if (v53 != 0xff) {
        goto L00411ec4;
    }
L00411ebd:
    ((char *)v45)[(int)v49] = v52;
L00411ec4:
    v54 = v51->f0;
    v55 = this->f245c;
    if (v54 != v55) {
        goto L00411ed5;
    }
L00411ed0:
    if (v55 != 0xff) {
        goto L00411edb;
    }
L00411ed5:
    loc16.f4->f0 = v54;
L00411edb:
    loc16.f4 = (S3 *)((int)loc16.f4 + v14);
    v56 = v50 + 1;
    if (v56 < this->f247c) {
        v49 = (S2 *)((int)v49 + v14);
        v50 = v56;
        v51 = (S4 *)((int)v51 + v14);
        goto L00411eac;
    }
L00411ef4:
    v57 = v43;
    v58 = v44;
    v59 = v21;
L00411f00:
    v60 = v38 + 1;
    v61 = (S3 *)((int)v57 - 1);
    v38 = v60;
    v39 = (S2 *)((int)v39 + 1);
    v43 = v61;
    if (v60 <= v34) {
        v46 = v61;
        v47 = v58;
        v48 = v59;
        goto L00411e87;
    }
L00411f23:
    v62 = v32;
    v63 = v59;
    v64 = v34;
L00411f27:
    v65 = this->f2484;
    v66 = v62 + v65;
    v67 = v64 + v65;
    v32 = v66;
    v68 = v7 - 1;
    v34 = v67;
    v7 = v68;
    if (v68 != 0) {
        v35 = v66;
        v36 = v63;
        v37 = v67;
        goto L00411e52;
    }
L00411f48:
    if (this->f2464 != 0) {
        goto L00411f99;
    }
L00411f52:
    v69 = this->f2470;
    v70 = this->f2474;
    loc16.f0 = v69;
    loc16.f4 = v70;
    loc16.f8 = this->f2478 + v69;
    loc16.fc = this->f247c + (int)v70;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L00411f99:
    g_00430b20 += 1;
    if (g_00430b20 < v10) {
        goto L00411fd2;
    }
L00411fac:
    g_00430af4->fd4->f1044 = -1;
    g_00430b20 = 0;
    this->f24f4 = 0;
L00411fd2:
    return;
L00411fda:
    v57 = v46;
    v58 = v47;
    v59 = v21;
    goto L00411f00;
}
