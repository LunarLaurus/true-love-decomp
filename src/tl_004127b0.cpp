// 0x004127b0 OPEN flags=/O2 size=724
// GATE: size differs: the object's function "?fn_004127b0@S4@@QAEXXZ" is 736 bytes, declared 724 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=161 size=12 slots=0 regs_local=23 regs_eval=27 bytes=564
// OPEN: the closest spelling Reddington `search` found, at distance 503.7 (lower is closer). Names and types are guesses.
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
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S5 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int unk2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; void fn_004127b0(void); };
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
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S5 *v5;
    int v6;
    S6 *v7;
    int v8;
    int v9;
    int v10;
    S7 *v11;
    int v12;
    int v13;
    int v14;
    int v15;
    int v16;
    S8 *v17;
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
    S1 *v33;
    int v34;
    int v35;
    int v36;
    int v37;
    int v38;
    int v39;
    int v40;
    int v41;
    S2 *v42;
    int v43;
    S2 *v44;
    int v45;
    S2 *v46;
    int v47;
    int v48;
    S2 *v49;
    S1 *v50;
    int v51;
    int v52;
    S3 *v53;
    unsigned char v54;
    unsigned char v55;
    int v56;
    int v57;
    S2 *v58;
    int v59;
    S2 *v60;
    int v61;
    int v62;
    S2 *v63;
    int v64;
    int v65;
    int v66;
    int v67;
    int v68;
    int v69;
    int v70;
    int v71;
    S9 loc16;

L004127b0:
    v0 = this->f2478;
    v1 = this->f2468;
    v2 = v1 + v0;
    v3 = v0 / 2;
    v4 = v3;
    if (!this->f2488) {
        goto L00412a62;
    }
L004127e3:
    v5 = this->fbd8;
    v6 = this->f246c;
    v7 = v5->f4;
    v8 = v7->f4;
    v9 = this->f2460;
    v10 = v6 * v8;
    v11 = (S7 *)((int *)this)[v9 + 758];
    v12 = v11->f8;
    v13 = v12 + v10;
    v14 = v13 + v1;
    v15 = this->f2464;
    v16 = v14;
    v17 = (S8 *)((int *)this)[v15 + 758];
    v18 = this->f2474;
    v19 = v18 * v8;
    v20 = v17->f8;
    v21 = this->f2470;
    v22 = v20 + v19;
    v23 = v22 + v21;
    v24 = this->f248c;
    v25 = v24 * v3;
    v26 = v23;
    v27 = (v25 << 4) + v25;
    v28 = timeGetTime();
    v29 = 0;
    if (v4 <= 0) {
        goto L00412a0f;
    }
L00412869:
    v30 = 0;
    v31 = v23;
    v32 = v14;
L0041286d:
    v33 = (S1 *)((unsigned int)v30 / v4 + v28);
    if ((unsigned int)timeGetTime() >= (unsigned int)(int)v33) {
        goto L00412897;
    }
L0041288b:
    if ((unsigned int)timeGetTime() < (unsigned int)(int)v33) {
        goto L0041288b;
    }
L00412897:
    v34 = this->f2488;
    v35 = v34 * v29;
    v36 = v35 << 1;
    v37 = v34 + v36;
    v38 = v36;
    v39 = v37;
    if (v36 >= v37) {
        v64 = v31;
        v65 = v32;
        goto L00412988;
    }
L004128b8:
    v33 = (S1 *)(v36 + v32);
    v40 = v31 - v36;
    v41 = v31 - v32;
    v42 = (S2 *)(v40 + v2 - 1);
    v43 = v32 - v31;
    v44 = v42;
    v45 = v41;
    v46 = v42;
    v47 = v41;
    v48 = v32;
L004128dd:
    if (v38 >= v2) {
        v60 = v46;
        v61 = v47;
        v62 = v48;
        goto L0041295d;
    }
L004128e9:
    v49 = v46;
    if (this->f247c <= 0) {
        v58 = v46;
        v59 = v47;
        goto L00412959;
    }
    v50 = v33;
    v51 = 0;
    v52 = v47;
    v53 = (S3 *)(v43 + (int)v46);
L00412902:
    v54 = v50->f0;
    if (v54 != this->f245c) {
        goto L00412918;
    }
L0041290c:
    if (*(int *)((char *)this + 9308) != 0xff) {
        goto L0041291b;
    }
L00412918:
    ((char *)v52)[(int)v50] = v54;
L0041291b:
    v55 = v53->f0;
    if (v55 != this->f245c) {
        goto L00412932;
    }
L00412926:
    if (*(int *)((char *)this + 9308) != 0xff) {
        v56 = v52;
        goto L0041293c;
    }
L00412932:
    v49->f0 = v55;
    v56 = v45;
L0041293c:
    v49 = (S2 *)((int)v49 + v8);
    v57 = v51 + 1;
    if (v57 < this->f247c) {
        v50 = (S1 *)((int)v50 + v8);
        v51 = v57;
        v52 = v56;
        v53 = (S3 *)((int)v53 + v8);
        goto L00412902;
    }
L00412955:
    v58 = v44;
    v59 = v56;
L00412959:
    v60 = v58;
    v61 = v59;
    v62 = v16;
L0041295d:
    v63 = (S2 *)((int)v60 - 1);
    v38 += 1;
    v44 = v63;
    v33 = (S1 *)((int)v33 + 1);
    if (v38 < v39) {
        v46 = v63;
        v47 = v61;
        v48 = v62;
        goto L004128dd;
    }
L00412984:
    v64 = v26;
    v65 = v62;
L00412988:
    if (this->f2464 != 0) {
        goto L004129ec;
    }
L00412992:
    if ((v29 & -0x7fffffff) >= 0) {
        goto L004129a3;
    }
L0041299e:
L004129a3:
    if (v66 != 0) {
        goto L004129ec;
    }
L004129a5:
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
    v69 = v29 + 1;
    v29 = v69;
    if (v69 < v4) {
        v31 = v64;
        v32 = v65;
        goto L0041286d;
    }
L00412a0f:
    if (this->f2464 != 0) {
        goto L00412a62;
    }
L00412a1b:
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
    return;
}
