// 0x00412d30 OPEN flags=/O2 size=904
// GATE: size differs: the object's function "?fn_00412d30@S3@@QAEXDHPAUS4@@PAUS5@@HPAUS6@@HHH@Z" is 976 bytes, declared 904 (if the 72 extra bytes are the file's own static init and exit code, declare behind=72 on the header line); DISTANCE order=241 size=72 slots=1 regs_local=53 regs_eval=19 bytes=789
// OPEN: the closest spelling Reddington `search` found, at distance 725.6 (lower is closer). Names and types are guesses.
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
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S7 *fbd8; int unkbdc[1597]; int f24d0; void fn_00412d30(char, int, S4 *, S5 *, int, S6 *, int, int, int); };
struct S4 { int f0; int f4; };
struct S5 { int f0; int f4; };
struct S6 { int f0; int f4; };
struct S7 { int unk0; S8 *f4; int f8; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int f0; int f4; int f8; int fc; };
int fn_00415483(void);
int fn_00415b7e(int);
int fn_00415bc6(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S3::fn_00412d30(char p1, int p2, S4 *p3, S5 *p4, int p5, S6 *p6, int p7, int p8, int p9)
{
    S3 *v0;
    int v1;
    int v5;
    int v6;
    int v7;
    int v9;
    int v10;
    int v12;
    int v13;
    S7 *v14;
    S8 *v15;
    int v18;
    int v19;
    int v20;
    S3 *v21;
    int v24;
    int v25;
    int v26;
    int v29;
    int v30;
    int v31;
    int v34;
    int v36;
    int v38;
    int v39;
    int v40;
    int v41;
    S9 *v42;
    int v43;
    int v44;
    int v46;
    int v47;
    int v48;
    int v50;
    S5 *v52;
    int v55;
    int v57;
    int v58;
    int v59;
    int v64;
    S1 *v69;
    S2 *v72;
    S1 *v73;
    S2 *v74;
    unsigned char v76;
    int v78;
    int v80;
    int v81;
    int v91;
    int v92;
    int v96;
    int v98;
    int v99;
    int v100;
    int v101;
    int v102;
    S10 loc16;

    v0 = this;
    v1 = 1;
    if (p5 <= 3) {
        goto L00412d51;
    }
    p5 = 3;
L00412d51:
    if (p5 <= 0) {
        goto L00412d63;
    }
    do {
        p5 = p5 - 1;
        v1 *= 2;
    } while (p5 != 0);
L00412d63:
    if (!p8) {
        goto L004130b0;
    }
    v5 = p7 / p8;
    v6 = v5;
    v7 = v5 * v5;
    v9 = fn_00415bc6(v7);
    this->f24d0 = v9;
    if (!v9) {
        goto L004130b0;
    }
    if (!((int *)this)[p2 + 758]) {
        goto L004130b0;
    }
    if (!this->fbd8) {
        goto L004130b0;
    }
    if (v7 <= 0) {
        goto L00412dd7;
    }
    v10 = 0;
    do {
        v10 = v10 + 1;
        ((char *)v10)[this->f24d0 - 1] = 1;
    } while (v10 < v7);
L00412dd7:
    if (p9 != 0) {
        v12 = (p9 << 4) + p9;
L00412df4:
        v13 = timeGetTime();
        v14 = this->fbd8;
        v15 = v14->f4;
        v96 = v15->f4;
        v18 = v96 * p7;
        p9 = 0;
        if (v7 <= 0) {
            v21 = this;
            goto L0041309f;
        }
        v19 = 0;
        v20 = v12 * v1;
        v21 = this;
        v29 = v7;
L00412e3a:
        v24 = (unsigned int)v19 / v29;
        v25 = v24 + v13;
        if ((unsigned int)timeGetTime() >= (unsigned int)v25) {
            goto L00412e5e;
        }
        for (;;) {
            if ((unsigned int)timeGetTime() >= (unsigned int)v25) {
                break;
            }
        }
L00412e5e:
        if (v1 <= 0) {
            v21 = v21;
            goto L0041302e;
        }
        p5 = v29;
        v26 = v1;
L00412e75:
        v30 = fn_00415483();
        v31 = v21->f24d0;
        v34 = 0;
        for (v36 = 0; v36 < v29; v36 = v36 + 1, v36 = v36) {
            if (!((char *)v31)[v36]) {
                goto L00412e9f;
            }
            v34 = v34 + 1;
L00412e9f:
            if (v34 == (v30 % (p5 - p9) + 1)) {
                goto L00412ea8;
            }
        }
L00412ea8:
        ((char *)v31)[v36] = 0;
        v39 = v36 % v6 * p8;
        v38 = v36 / v6;
        v40 = p3->f4;
        v41 = v40 * v96;
        v42 = (S9 *)((int *)v21)[p2 + 758];
        v43 = v41 + v42->f8;
        v44 = p3->f0;
        v92 = v38 * p8;
        v46 = v96 * v92;
        v47 = v46 + v39;
        v48 = v43 + v47;
        v91 = v48 + v44;
        v50 = v91;
        if (v92 >= p4->f4) {
            goto L00413008;
        }
        v52 = p4;
        v55 = p6->f4 * v96 + v21->fbd8->f8 + p6->f0 + v47;
        v57 = v39;
L00412f35:
        if (v57 >= v52->f0) {
            v52 = v52;
            v57 = v57;
            goto L00412fe4;
        }
        v58 = v91 - v57;
        v59 = v55 - v57;
        v81 = v57;
        v58 = v58;
        v64 = v57;
        goto L00412f59;
    }
    v12 = (v7 << 4) + v7;
    goto L00412df4;
L00412f55:
    v64 = v81;
L00412f59:
    v73 = (S1 *)(v59 + v64);
    v69 = v73;
    if (p8 <= 0) {
        v81 = v64;
        goto L00412fbe;
    }
    v80 = p8;
    v72 = (S2 *)(v58 + v64);
    for (;;) {
        v74 = v72;
        v78 = p8;
        for (;;) {
            v76 = v74->f0;
            if (v76 != p1) {
                goto L00412f8c;
            }
            v76 = v73->f0;
L00412f8c:
            v73->f0 = v76;
            v78 = v78 - 1;
            if (v78 == 0) {
                break;
            }
            v73 = (S1 *)((int)v73 + 1);
            v74 = (S2 *)((int)v74 + 1);
        }
        v69 = (S1 *)((int)v69 + v96);
        v80 = v80 - 1;
        if (v80 == 0) {
            break;
        }
        v73 = v69;
        v72 = (S2 *)((int)v72 + v96);
    }
    v91 = v50;
    v57 = v39;
L00412fbe:
    v81 = v81 + p7;
    if (v81 < p4->f0) {
        goto L00412f55;
    }
    v52 = p4;
    v92 = v92;
    v21 = v0;
L00412fe4:
    v91 = v91 + v18;
    v50 = v91;
    v92 = v92 + p7;
    if (v92 < v52->f4) {
        v55 += v18;
        goto L00412f35;
    }
L00413008:
    v26 = v26 - 1;
    p5 = p5 - 1;
    if (v26 != 0) {
        v29 = v7;
        goto L00412e75;
    }
    v96 = v96;
    v29 = v7;
L0041302e:
    v98 = p4->f0;
    v99 = p4->f4;
    v100 = p6->f0;
    v101 = p6->f4;
    loc16.f0 = v100;
    loc16.f4 = v101;
    loc16.f8 = v98 + v100;
    loc16.fc = v99 + v101;
    InvalidateRect(v21->f1c, &loc16, 1);
    UpdateWindow(v21->f1c);
    v102 = p9 + v1;
    p9 = v102;
    v19 += v20;
    if (v102 < v29) {
        v29 = v29;
        goto L00412e3a;
    }
L0041309f:
    fn_00415b7e(v21->f24d0);
L004130b0:
    ;
}
