// 0x00412d30 OPEN flags=/O2 /GX size=904
// OPEN: does not match yet.
// DISTANCE order=122 size=60 slots=28 regs_local=89 regs_eval=20 bytes=802
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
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
struct S10 { unsigned int f0; int f4; int f8; int fc; };
int fn_00415483(void);
int fn_00415b7e(int);
int fn_00415bc6(int);
extern "C" __declspec(dllimport) bool __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(unsigned int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S3::fn_00412d30(char p1, int p2, S4 *p3, S5 *p4, int p5, S6 *p6, int p7, int p8, int p9)
{
    int *v27;
    int v22;
    S7 *v11;
    int v4;
    S3 *v0;
    int v1;
    int v2;
    int v3;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v12;
    int v13;
    S7 *v14;
    S8 *v15;
    int v16;
    int v17;
    int v18;
    int v19;
    int v20;
    int v23;
    int v24;
    int v25;
    int v26;
    int v29;
    int v30;
    int v31;
    int v34;
    int v36;
    int v37;
    int v38;
    int v40;
    int v41;
    S9 *v42;
    int v43;
    int v44;
    int v46;
    int v47;
    int v48;
    int v49;
    int v50;
    S3 *v54;
    int v55;
    int v57;
    int v58;
    int v59;
    int v64;
    S1 *v69;
    int v70;
    S2 *v72;
    S1 *v73;
    S2 *v74;
    int v75;
    unsigned char v76;
    int v78;
    S1 *v79;
    int v80;
    int v81;
    S3 *v88;
    int v92;
    S3 *v95;
    int v96;
    int v97;
    int v98;
    int v99;
    int v100;
    int v101;
    S10 loc16;

    v0 = this;
    v1 = 1;
    if (p5 <= 3) {
        v2 = p5;
        goto L00412d51;
    }
    v2 = 3;
L00412d51:
    if (v2 > 0) {
        v3 = v2;
        do {
            v3 = v3 - 1;
            v1 *= 2;
        } while (v3 != 0);
    }
    if (!p8) {
        goto L004130b0;
    }
    v5 = p7 / p8;
    v6 = v5;
    v7 = v5 * v5;
    v8 = v7;
    v9 = fn_00415bc6(v7);
    this->f24d0 = v9;
    if (!v9 || !((int *)this)[p2 + 758] || !this->fbd8) {
        return;
    }
    if (v7 > 0) {
        v10 = 0;
        do {
            v10 = v10 + 1;
            ((char *)v10)[this->f24d0 - 1] = 1;
        } while (v10 < v7);
    }
    v11 = v95->fbd8;
    v22 = v15->f4;
    if (p9 == 0) {
        v12 = (v7 << 4) + v7;
        goto L00412df4;
    }
    v12 = p9 * 16 + p9;
L00412df4:
    v13 = timeGetTime();
    v14 = this->fbd8;
    v15 = v14->f4;
    v16 = v22;
    v17 = v16;
    v18 = v16 * p7;
    p9 = 0;
    if (v7 <= 0) {
        v95 = this;
        goto L0041309f;
    }
    v19 = 0;
    v95 = this;
    v20 = v12 * v1;
    v23 = v7;
L00412e3a:
    v25 = (v24 = (unsigned int)v19 / v23) + v13;
    if ((unsigned int)timeGetTime() < (unsigned int)(v24 + v13)) {
        while (1) {
            if ((unsigned int)timeGetTime() >= (unsigned int)v25) {
                break;
            }
        }
    }
    if (v1 <= 0) {
        v95 = v95;
        v96 = v16;
        v97 = v23;
        goto L0041302e;
    }
    p5 = v23;
    v26 = v1;
    v95 = v95;
    v29 = v23;
L00412e75:
    v30 = fn_00415483();
    v31 = v95->f24d0;
    v34 = 0;
    for (v36 = 0; v36 < v29; v36 = v36 + 1, v36 = v36) {
        if (((char *)v31)[v36]) {
            v34 = v34 + 1;
        }
        if (v34 == (v30 % (p5 - p9) + 1)) {
            goto L00412ea8;
        }
    }
L00412ea8:
    ((char *)v31)[v36] = 0;
    v37 = v36 % v6 * p8;
    v38 = v36 / v6;
    v40 = p3->f4;
    v41 = v40 * v16;
    v27 = (int *)v95;
    v42 = (S9 *)v27[p2 + 758];
    v43 = v41 + v42->f8;
    v44 = p3->f0;
    v92 = v38 * p8;
    v46 = v16 * v92;
    v47 = v46 + v37;
    v48 = v43 + v47;
    v49 = v48 + v44;
    v50 = v49;
    if (v92 >= p4->f4) {
        goto L00413008;
    }
    v4 = v92;
    v54 = v95;
    v55 = p6->f4 * v17 + v11->f8 + p6->f0 + v47;
    v57 = v37;
L00412f35:
    if (v57 < p4->f0) {
        v58 = v49 - v57;
        v59 = v55 - v57;
        v81 = v57;
        v59 = v59;
        v64 = v57;
        goto L00412f59;
    }
    p4 = p4;
    v88 = v54;
    v57 = v57;
    goto L00412fe4;
L00412f55:
    v64 = v81;
    v49 = v49;
    v57 = v57;
L00412f59:
    v73 = (S1 *)(v59 + v64);
    v69 = v73;
    if (p8 <= 0) {
        v81 = v64;
        goto L00412fbe;
    }
    v70 = p8;
    v72 = (S2 *)(v58 + v64);
    for (;;) {
        v74 = v72;
        for (v75 = p8;;) {
            v76 = v74->f0;
            if (v76 == p1) {
                v76 = v73->f0;
            }
            v78 = v75 - 1;
            v73->f0 = v76;
            if (v78 == 0) {
                break;
            }
            v73 = (S1 *)((int)v73 + 1);
            v74 = (S2 *)((int)v74 + 1);
            v75 = v78;
        }
        v79 = (S1 *)((int)v69 + v17);
        v69 = v79;
        v70 = v80;
        v80 = v70 - 1;
        if (v80 == 0) {
            break;
        }
        v73 = v79;
        v72 = (S2 *)((int)v72 + v17);
    }
    v49 = v50;
    v57 = v37;
L00412fbe:
    if ((v81 = v81 + p7) < p4->f0) {
        goto L00412f55;
    }
    v4 = v92;
    v88 = v0;
L00412fe4:
    v50 = v49;
    v49 += v18;
    if ((v4 = v4 + p7) < p4->f4) {
        v49 = v49;
        v54 = v88;
        v55 += v18;
        goto L00412f35;
    }
    v95 = v88;
L00413008:
    v26 = v26 - 1;
    p5 = p5 - 1;
    if (v26 != 0) {
        v16 = v17;
        v29 = v8;
        goto L00412e75;
    }
    v96 = v17;
    v97 = v8;
L0041302e:
    v98 = p4->f0;
    v99 = p4->f4;
    v100 = p6->f0;
    v101 = p6->f4;
    loc16.f0 = v100;
    loc16.f4 = v101;
    loc16.f8 = v98 + v100;
    loc16.fc = v99 + v101;
    InvalidateRect(v95->f1c, &loc16, 1);
    UpdateWindow(v95->f1c);
    p9 += v1;
    p9 = p9;
    v19 += v20;
    if (p9 < v97) {
        v16 = v96;
        v23 = v97;
        goto L00412e3a;
    }
L0041309f:
    fn_00415b7e(v95->f24d0);
L004130b0:
    ;
}
