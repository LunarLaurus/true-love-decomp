// 0x004124d0 OPEN flags=/O2 size=731
// GATE: size differs: the object's function "?fn_004124d0@S5@@QAEPAUS6@@XZ" is 752 bytes, declared 731 (if the 21 extra bytes are the file's own static init and exit code, declare behind=21 on the header line); DISTANCE order=198 size=21 slots=1 regs_local=28 regs_eval=36 bytes=638
// OPEN: the closest spelling Reddington `search` found, at distance 520.1 (lower is closer). Names and types are guesses.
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
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S7 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int unk2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; S6 *fn_004124d0(void); };
struct S6 { int unk0[1041]; int f1044; };
struct S7 { int unk0; S8 *f4; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int unk0[53]; S6 *fd4; };
struct S11 { int f0; int f4; int f8; int fc; };
extern S10 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S11 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

S6 *S5::fn_004124d0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S7 *v5;
    S8 *v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S9 *v12;
    int v13;
    int v14;
    int v15;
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
    int v39;
    S2 *v40;
    int v41;
    int v42;
    S3 *v43;
    S4 *v44;
    S2 *v45;
    S3 *v46;
    int v47;
    int v48;
    unsigned char v49;
    unsigned char v50;
    int v51;
    int v52;
    int v53;
    int v54;
    int v55;
    int v56;
    int v57;
    int v58;
    int v59;
    int v60;
    int v61;
    int v62;
    int v63;
    int v64;
    S10 *v65;
    S6 *v66;
    S11 loc16;

L004124d0:
    v0 = this->f247c;
    v1 = this->f246c;
    v2 = v1 + v0;
    v3 = v0 / 2;
    v4 = v3;
    if (!this->f2488) {
        goto L00412788;
    }
L00412503:
    v5 = this->fbd8;
    v6 = v5->f4;
    v7 = v6->f4;
    v8 = this->f2464;
    v9 = v7;
    v10 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + v1 * v7 + this->f2468;
    v11 = this->f2474;
    v12 = (S9 *)((int *)this)[v8 + 758];
    v13 = v11 * v7;
    v14 = v12->f8;
    v15 = v14 + v13;
    v16 = this->f2470;
    v17 = v15 + v16;
    v18 = this->f248c;
    v19 = v18 * v3;
    v20 = v17;
    v21 = (v19 << 4) + v19;
    v22 = timeGetTime();
    v23 = 0;
    if (v3 <= 0) {
        goto L00412735;
    }
L00412589:
    v24 = 0;
    v25 = v17;
    v26 = v7;
    v27 = v3;
    goto L00412593;
L0041258f:
    v25 = v57;
    v26 = v58;
    v27 = v4;
L00412593:
    v28 = (unsigned int)v24 / v27;
    v29 = v28 + v22;
    if ((unsigned int)timeGetTime() >= (unsigned int)v29) {
        goto L004125b7;
    }
L004125ad:
    if ((unsigned int)timeGetTime() < (unsigned int)v29) {
        goto L004125ad;
    }
L004125b7:
    v30 = this->f2488;
    v31 = v30 * v23;
    v32 = v31 << 1;
    v33 = v30 + v32;
    v34 = v32;
    v35 = v33;
    if (v32 >= v33) {
        v57 = v25;
        v58 = v26;
        goto L004126af;
    }
L004125d8:
    v36 = -v26;
    v37 = v10 - v25;
    v38 = v25 - v10;
    v39 = v38;
    v40 = (S2 *)((v2 - v32 - 1) * v26 + v25);
    v41 = v38;
    v42 = v26;
    v43 = (S3 *)(v26 * v32 + v10);
L00412607:
    if (v34 >= v2) {
        v54 = v41;
        v55 = v42;
        goto L0041268e;
    }
L00412613:
    v44 = (S4 *)(v37 + (int)v40);
    v45 = v40;
    if (this->f2478 <= 0) {
        v53 = v41;
        goto L0041268a;
    }
    v46 = v43;
    v47 = v41;
    v48 = 0;
L0041262f:
    v49 = v46->f0;
    if (v49 != this->f245c) {
        goto L00412645;
    }
L00412639:
    if (*(int *)((char *)this + 9308) != 0xff) {
        goto L00412648;
    }
L00412645:
    ((char *)v47)[(int)v46] = v49;
L00412648:
    v50 = v44->f0;
    if (v50 != this->f245c) {
        goto L00412662;
    }
L00412656:
    if (*(int *)((char *)this + 9308) != 0xff) {
        v51 = v47;
        goto L0041266c;
    }
L00412662:
    v45->f0 = v50;
    v51 = v39;
L0041266c:
    v44 = (S4 *)((int)v44 + 1);
    v52 = v48 + 1;
    v45 = (S2 *)((int)v45 + 1);
    if (v52 < this->f2478) {
        v46 = (S3 *)((int)v46 + 1);
        v47 = v51;
        v48 = v52;
        goto L0041262f;
    }
    v53 = v51;
L0041268a:
    v54 = v53;
    v55 = v9;
L0041268e:
    v56 = v34 + 1;
    v34 = v56;
    if (v56 < v35) {
        v40 = (S2 *)((int)v40 + v36);
        v41 = v54;
        v42 = v55;
        v43 = (S3 *)((int)v43 + v55);
        goto L00412607;
    }
L004126ab:
    v57 = v20;
    v58 = v55;
L004126af:
    if (this->f2464 != 0) {
        goto L00412712;
    }
L004126b9:
    if ((v23 & -0x7fffffff) >= 0) {
        goto L004126c9;
    }
L004126c4:
L004126c9:
    if (v59 != 0) {
        goto L00412712;
    }
L004126cb:
    v60 = this->f2470;
    v61 = this->f2474;
    loc16.f4 = v61;
    loc16.f8 = this->f2478 + v60;
    loc16.f0 = v60;
    loc16.fc = this->f247c + v61;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L00412712:
    v62 = v23 + 1;
    v23 = v62;
    v24 += v21;
    if (v62 < v4) {
        goto L0041258f;
    }
L00412735:
    if (this->f2464 != 0) {
        goto L00412788;
    }
L00412741:
    v63 = this->f2470;
    v64 = this->f2474;
    loc16.f0 = v63;
    loc16.f8 = this->f2478 + v63;
    loc16.f4 = v64;
    loc16.fc = this->f247c + v64;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L00412788:
    v65 = g_00430af4;
    v66 = v65->fd4;
    v66->f1044 = -1;
    this->f24f4 = 0;
    return v66;
}
