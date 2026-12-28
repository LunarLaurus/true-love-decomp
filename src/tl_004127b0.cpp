// 0x004127b0 OPEN flags=/O2 /GX size=724
// OPEN: does not match yet.
// DISTANCE order=126 size=11 slots=1 regs_local=31 regs_eval=18 bytes=549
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
struct S1 { bool f0; };
struct S2 { unsigned char f0; };
struct S3 { unsigned char f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S5 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int unk2484; unsigned long f2488; unsigned int f248c; int unk2490[25]; unsigned char f24f4; void fn_004127b0(void); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
struct S7 { int unk0; int unk4; int f8; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int f0; int f4; int f8; int fc; };
struct S10 { int unk0[53]; S11 *fd4; };
struct S11 { int unk0[1041]; int f1044; };
extern S10 *g_00430af4;
extern "C" __declspec(dllimport) char __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) unsigned int timeGetTime(void);

void S4::fn_004127b0(void)
{
    int v4;
    int v0;
    int v1;
    int v3;
    S5 *v5;
    int v6;
    S6 *v7;
    int v8;
    int v9;
    S7 *v11;
    int v12;
    int v13;
    int v15;
    int v16;
    S8 *v17;
    int v19;
    int v20;
    int v21;
    int v22;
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
    int v43;
    S2 *v49;
    S1 *v50;
    int v51;
    S3 *v53;
    unsigned char v54;
    unsigned char v55;
    int v66;
    int v67;
    unsigned char v68;
    int v70;
    int v71;
    S9 loc16;

    v0 = this->f2478;
    v1 = this->f2468;
    v4 = v1 + v0;
    v3 = v0 / 2;
    if (!this->f2488) {
        goto L00412a62;
    }
    v5 = this->fbd8;
    v6 = this->f246c;
    v7 = v5->f4;
    v8 = v7->f4;
    v9 = this->f2460;
    v6 *= v8;
    v11 = (S7 *)((int *)this)[v9 + 758];
    v13 = (v12 = v11->f8) + v6;
    v16 = v13 + v1;
    v15 = this->f2464;
    v17 = (S8 *)((int *)this)[v15 + 758];
    v19 = this->f2474 * v8;
    v20 = v17->f8;
    v21 = this->f2470;
    v22 = v20 + v19;
    v31 = v22 + v21;
    v24 = this->f248c;
    v25 = v24 * v3;
    v27 = (v25 << 4) + v25;
    v28 = timeGetTime();
    v29 = 0;
    if (v3 <= 0) {
        goto L00412a0f;
    }
    v30 = 0;
L0041286d:
    v33 = (S1 *)((unsigned int)v30 / v3 + v28);
    if ((unsigned int)timeGetTime() >= (unsigned int)(int)v33) {
        goto L00412897;
    }
    do {
    } while ((unsigned int)timeGetTime() < (unsigned int)(int)v33);
L00412897:
    v35 = (v34 = this->f2488) * v29;
    v36 = v35 << 1;
    v37 = v34 + v36;
    if (v36 >= v37) {
        goto L00412988;
    }
    v33 = (S1 *)(v36 + v16);
    v49 = (S2 *)(v31 - v36 + v4 - 1);
    v43 = v16 - v31;
    do {
        if (v36 >= v4) {
            goto L0041295d;
        }
        if (this->f247c <= 0) {
            goto L00412959;
        }
        v50 = v33;
        v51 = 0;
        v53 = (S3 *)(v43 + (int)v49);
L00412902:
        v54 = v50->f0;
        if (v54 != this->f245c) {
            goto L00412918;
        }
        if (*(int *)((char *)this + 9308) != 0xff) {
            goto L0041291b;
        }
L00412918:
        ((char *)(v31 - v16))[(int)v50] = v54;
L0041291b:
        v55 = v53->f0;
        if (v55 != this->f245c) {
            goto L00412932;
        }
        if (*(int *)((char *)this + 9308) == 0xff) {
L00412932:
            v49->f0 = v55;
        }
        v49 = (S2 *)((int)v49 + v8);
        if (++v51 < this->f247c) {
            v53 = (S3 *)((int)v53 + v8);
            v50 = (S1 *)((int)v50 + v8);
            goto L00412902;
        }
L00412959:
L0041295d:
        v49 -= 1;
        v36 += 1;
        v33 += 1;
    } while (v36 < v37);
L00412988:
    if (this->f2464 != 0) {
        goto L004129ec;
    }
    if (v66 != 0) {
        goto L004129ec;
    }
    v67 = this->f2470;
    v68 = this->f2474;
    loc16.f4 = v68;
    loc16.f0 = v67;
    loc16.f8 = this->f2478 + v67;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
    loc16.fc = this->f247c + v68;
L004129ec:
    v30 += v27;
    if (++v29 < v3) {
        goto L0041286d;
    }
L00412a0f:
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
    g_00430af4->fd4->f1044 = -1;
    this->f24f4 = 0;
}
