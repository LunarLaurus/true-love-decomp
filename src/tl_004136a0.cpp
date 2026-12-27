// 0x004136a0 OPEN flags=/O2 size=407
// GATE: size differs: the object's function "?fn_004136a0@S1@@QAEHDHH@Z" is 384 bytes, declared 407; DISTANCE order=106 size=23 slots=0 regs_local=2 regs_eval=7 bytes=303
// OPEN: the closest spelling Reddington `search` found, at distance 130.8 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[2317]; int f2434; int f2438; unsigned char f243c; char unk243d; short unk243e; int unk2440; int f2444; int f2448; int unk244c; int f2450; int f2454; int fn_00410010(int, int); int fn_00410070(int, int); int fn_004100d0(int, int); int fn_00410130(int, int); int fn_004136a0(char, int, int); int fn_0041e492(void); };
struct S2 { int unk0[53]; S3 *fd4; S4 *fd8; int unkdc; int unke0; int unke4; int unke8; int unkec; int unkf0; S5 *ff4; };
struct S3 { int unk0[1060]; int f1090; };
struct S4 { int fn_004039c0(int); };
struct S5 { int fn_004059c0(int); };
extern S2 *g_00430af4;

int S1::fn_004136a0(char p1, int p2, int p3)
{
    int v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    int v12;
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

L004136a0:
    v0 = this->f2434;
    if (v0 != -1) {
        goto L004136f9;
    }
L004136ae:
    v1 = g_00430af4;
    if (v1->fd4->f1090 != 0) {
        goto L004136de;
    }
L004136c3:
    v1->fd8->fn_004039c0((int)&p2);
    return this->fn_0041e492();
L004136de:
    v1->ff4->fn_004059c0((int)&p2);
    return this->fn_0041e492();
L004136f9:
    if (this->f243c != 3) {
        goto L0041382c;
    }
L00413706:
    if (!(p1 & 1)) {
        goto L0041381a;
    }
L00413711:
    if (v0 != 4) {
        goto L00413766;
    }
L00413716:
    v2 = this->f2454;
    v3 = p3 - v2;
    if (v3 >= 0) {
        goto L00413749;
    }
L00413724:
    v4 = this->f2448;
    v5 = this->f2438;
    v6 = v5 + v4;
    v7 = -v3;
    if (v7 < v6) {
        v8 = v7;
        goto L0041373a;
    }
L00413738:
    v8 = v6;
L0041373a:
    this->fn_00410130(v8, 0);
    goto L004137fb;
L00413749:
    v9 = this->f2448;
    v10 = -v9;
    if (v3 < v10) {
        v11 = v3;
        goto L00413757;
    }
L00413755:
    v11 = v10;
L00413757:
    this->fn_004100d0(v11, 0);
    goto L004137fb;
L00413766:
    if (v0 != 6) {
        goto L004137b3;
    }
L0041376b:
    v12 = this->f2454;
    v13 = p3 - v12;
    if (v13 >= 0) {
        goto L00413793;
    }
L00413779:
    v14 = this->f2448;
    v15 = -v13;
    if (v15 < v14) {
        v16 = v15;
        goto L00413787;
    }
L00413785:
    v16 = v14;
L00413787:
    this->fn_00410130(v16, 0);
    goto L004137fb;
L00413793:
    v17 = this->f2438;
    v18 = this->f2448;
    v19 = v17 - v18;
    if (v13 < v19) {
        v20 = v13;
        goto L004137a7;
    }
L004137a5:
    v20 = v19;
L004137a7:
    this->fn_004100d0(v20, 0);
    goto L004137fb;
L004137b3:
    v21 = this->f2450;
    v22 = p2 - v21;
    if (v22 >= 0) {
        goto L004137e3;
    }
L004137c1:
    v23 = this->f2444;
    v24 = this->f2438;
    v25 = v24 + v23;
    v26 = -v22;
    if (v26 < v25) {
        v27 = v26;
        goto L004137d7;
    }
L004137d5:
    v27 = v25;
L004137d7:
    this->fn_00410010(v27, 0);
    goto L004137fb;
L004137e3:
    v28 = this->f2444;
    v29 = -v28;
    if (v22 < v29) {
        v30 = v22;
        goto L004137f1;
    }
L004137ef:
    v30 = v29;
L004137f1:
    this->fn_00410070(v30, 0);
L004137fb:
    this->f2450 = p2;
    this->f2454 = p3;
    return this->fn_0041e492();
L0041381a:
    this->f2450 = -1;
    this->f2454 = -1;
L0041382c:
    return this->fn_0041e492();
}
