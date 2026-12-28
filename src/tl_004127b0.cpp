// 0x004127b0 OPEN flags=/O2 /GX size=724
// OPEN: does not match yet.
// DISTANCE order=143 size=27 slots=1 regs_local=30 regs_eval=22 bytes=546
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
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
typedef struct S11 S11;
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; };
struct S3 { unsigned char f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int unk2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; S5 *fn_004127b0(void); };
struct S5 { int unk0[53]; S11 *fd4; };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int f0; int f4; int f8; int fc; };
struct S11 { int unk0[1041]; int f1044; };
extern S5 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

S5 *S4::fn_004127b0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S6 *v5;
    int v6;
    S7 *v7;
    int v8;
    int v9;
    int v10;
    S8 *v11;
    int v12;
    int v13;
    int v15;
    int v16;
    S9 *v17;
    int v18;
    int v19;
    int v20;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    S1 *v33;
    int v34;
    int v35;
    int v36;
    int v37;
    int v39;
    int v40;
    int v43;
    int v45;
    S2 *v46;
    S2 *v49;
    S1 *v50;
    int v51;
    S3 *v53;
    unsigned char v54;
    unsigned char v55;
    int v56;
    int v66;
    int v67;
    int v68;
    int v70;
    int v71;
    S5 *v72;
    S10 loc16;

    v0 = this->f2478;
    v1 = this->f2468;
    v2 = v1 + v0;
    v3 = v0 / 2;
    if (!this->f2488) {
        goto L00412a62;
    }
    v5 = this->fbd8;
    v6 = this->f246c;
    v7 = v5->f4;
    v8 = v7->f4;
    v9 = this->f2460;
    v10 = v6 * v8;
    v11 = (S8 *)((int *)this)[v9 + 758];
    v12 = v11->f8;
    v13 = v12 + v10;
    v16 = v13 + v1;
    v15 = this->f2464;
    v17 = (S9 *)((int *)this)[v15 + 758];
    v18 = this->f2474;
    v19 = v18 * v8;
    v20 = v17->f8;
    v21 = this->f2470;
    v22 = v20 + v19;
    v23 = v22 + v21;
    v24 = this->f248c;
    v25 = v24 * v3;
    v27 = (v25 << 4) + v25;
    v28 = timeGetTime();
    v30 = 0;
    v31 = v23;
    v16 = v16;
    for (v29 = 0; v29 < v3; v29 = v29 + 1, v31 = v31) {
        v33 = (S1 *)((unsigned int)v30 / v3 + v28);
        if ((unsigned int)timeGetTime() >= (unsigned int)(int)v33) {
            goto L00412897;
        }
        for (;;) {
            if ((unsigned int)timeGetTime() >= (unsigned int)(int)v33) {
                break;
            }
        }
L00412897:
        v34 = this->f2488;
        v35 = v34 * v29;
        v36 = v35 << 1;
        v37 = v34 + v36;
        v39 = v37;
        if (v36 >= v37) {
            goto L00412988;
        }
        v33 = (S1 *)(v36 + v16);
        v40 = v31 - v36;
        v45 = v31 - v16;
        v46 = (S2 *)(v40 + v2 - 1);
        v43 = v16 - v31;
        v56 = v45;
        do {
            if (v36 >= v2) {
                goto L0041295d;
            }
            v49 = v46;
            if (this->f247c <= 0) {
                goto L00412959;
            }
            v50 = v33;
            v53 = (S3 *)(v43 + (int)v46);
            for (v51 = 0; v51 < this->f247c; v51 = v51 + 1, v50 = (S1 *)((int)v50 + v8), v53 = (S3 *)((int)v53 + v8)) {
                v54 = v50->f0;
                if (v54 != this->f245c) {
                    goto L00412918;
                }
                if (*(int *)((char *)this + 9308) != 0xff) {
                    goto L0041291b;
                }
L00412918:
                ((char *)v56)[(int)v50] = v54;
L0041291b:
                v55 = v53->f0;
                if (v55 != this->f245c) {
                    goto L00412932;
                }
                if (*(int *)((char *)this + 9308) != 0xff) {
                    goto L0041293c;
                }
L00412932:
                v49->f0 = v55;
                v56 = v45;
L0041293c:
                v49 = (S2 *)((int)v49 + v8);
            }
L00412959:
            v46 = v46;
L0041295d:
            v46 = (S2 *)((int)v46 - 1);
            v36 = v36 + 1;
            v33 = (S1 *)((int)v33 + 1);
        } while (v36 < v39);
        v31 = v23;
L00412988:
        if (this->f2464 != 0) {
            goto L004129ec;
        }
        if ((v29 & -0x7fffffff) >= 0) {
        }
        if (v66 != 0) {
            goto L004129ec;
        }
        v67 = this->f2470;
        v68 = this->f2474;
        loc16.f0 = v67;
        loc16.f8 = this->f2478 + v67;
        loc16.fc = this->f247c + v68;
        loc16.f4 = v68;
        InvalidateRect(this->f1c, &loc16, 1);
        UpdateWindow(this->f1c);
L004129ec:
        v30 += v27;
    }
    if (this->f2464 != 0) {
        goto L00412a62;
    }
    v70 = this->f2470;
    v71 = this->f2474;
    loc16.f0 = v70;
    loc16.f4 = v71;
    loc16.f8 = this->f2478 + v70;
    loc16.fc = this->f247c + v71;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L00412a62:
    v72 = g_00430af4;
    v72->fd4->f1044 = -1;
    this->f24f4 = 0;
    return v72;
}
