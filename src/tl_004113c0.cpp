// 0x004113c0 OPEN flags=/O2 size=688
// GATE: size differs: the object's function "?fn_004113c0@S6@@QAEPAUS5@@XZ" is 720 bytes, declared 688 (if the 32 extra bytes are the file's own static init and exit code, declare behind=32 on the header line); DISTANCE order=151 size=32 slots=0 regs_local=41 regs_eval=16 bytes=521
// OPEN: the closest spelling Reddington `search` found, at distance 452.5 (lower is closer). Names and types are guesses.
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
struct S5 { int unk0[53]; S11 *fd4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S7 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; S5 *fn_004113c0(void); };
struct S7 { int unk0; S8 *f4; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int f0; int f4; int f8; int fc; };
struct S11 { int unk0[1041]; int f1044; };
extern S5 *g_00430af4;
extern S5 *g_00430b10;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

S5 *S6::fn_004113c0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v7;
    int v8;
    int v9;
    int v10;
    S7 *v11;
    S8 *v12;
    int v13;
    int v14;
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
    int v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    int v33;
    int v35;
    int v41;
    int v42;
    int v44;
    S2 *v45;
    S3 *v48;
    S4 *v49;
    S2 *v50;
    S3 *v51;
    unsigned char v54;
    unsigned char v55;
    int v57;
    int v58;
    int v61;
    int v65;
    int v66;
    int v70;
    int v71;
    S5 *v72;
    S5 *v73;
    S10 loc16;

    v0 = this->f247c;
    v1 = this->f246c;
    v2 = this->f2484;
    v3 = this->f2488;
    v4 = v1 + v0;
    v5 = v0 / 2;
    v7 = v5 / v2;
    v8 = v3 + v2 - 1;
    v9 = v8 / v3;
    v10 = v9;
    if ((int)g_00430b10 >= v9) {
        goto L004115de;
    }
    if (!v3) {
        goto L004115de;
    }
    v11 = this->fbd8;
    v12 = v11->f4;
    v13 = v12->f4;
    v14 = this->f2464;
    loc16.f0 = v13;
    v15 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + v1 * v13 + this->f2468;
    v16 = this->f2474;
    v17 = (S9 *)((int *)this)[v14 + 758];
    v18 = v16 * v13;
    v19 = v17->f8;
    v20 = v19 + v18;
    v21 = this->f2470;
    v22 = v20 + v21;
    v23 = this->f248c;
    v24 = v23 * v2;
    v22 = v22;
    v26 = v24 << 4;
    v27 = v26 + v24;
    v28 = timeGetTime();
    v29 = (unsigned int)v27 / this->f2484;
    v30 = v29 + v28;
    if ((unsigned int)timeGetTime() >= (unsigned int)v30) {
        goto L004114ab;
    }
L004114a1:
    if ((unsigned int)timeGetTime() < (unsigned int)v30) {
        goto L004114a1;
    }
L004114ab:
    v31 = this->f2488;
    v33 = v31 * (int)g_00430b10;
    v35 = v31 + v33;
    v35 = v35;
    if (v7 < 0) {
        goto L004115de;
    }
    v7 += 1;
    v61 = v33;
    v65 = v13;
L004114d6:
    if (v61 > v35) {
        v33 = v61;
        v65 = v65;
        goto L004115bd;
    }
    v41 = -v65;
    v42 = v15 - v22;
    v58 = v22 - v15;
    v44 = v58;
    v45 = (S2 *)((v4 - v61 - 1) * v65 + v22);
    v48 = (S3 *)(v65 * v61 + v15);
    for (;;) {
        if (v61 >= v5) {
            goto L00411598;
        }
        v49 = (S4 *)(v42 + (int)v45);
        v50 = v45;
        if (this->f2478 <= 0) {
            goto L00411594;
        }
        v51 = v48;
        v58 = v58;
        v57 = 0;
L00411539:
        v54 = v51->f0;
        if (v54 != this->f245c) {
            goto L0041154f;
        }
        if (*(int *)((char *)this + 9308) != 0xff) {
            goto L00411552;
        }
L0041154f:
        ((char *)v58)[(int)v51] = v54;
L00411552:
        v55 = v49->f0;
        if (v55 != this->f245c) {
            goto L0041156c;
        }
        if (*(int *)((char *)this + 9308) != 0xff) {
            goto L00411576;
        }
L0041156c:
        v50->f0 = v55;
        v58 = v44;
L00411576:
        v49 = (S4 *)((int)v49 + 1);
        v57 = v57 + 1;
        v50 = (S2 *)((int)v50 + 1);
        if (v57 < this->f2478) {
            v51 = (S3 *)((int)v51 + 1);
            goto L00411539;
        }
L00411594:
        v58 = v58;
        v65 = loc16.f0;
L00411598:
        v61 = v61 + 1;
        if (v61 > v35) {
            break;
        }
        v45 = (S2 *)((int)v45 + v41);
        v48 = (S3 *)((int)v48 + v65);
    }
L004115bd:
    v66 = this->f2484;
    v33 = v33 + v66;
    v35 = v35 + v66;
    v7 = v7 - 1;
    v35 = v35;
    if (v7 != 0) {
        v61 = v33;
        goto L004114d6;
    }
L004115de:
    if (this->f2464 != 0) {
        goto L0041162f;
    }
    v70 = this->f2470;
    v71 = this->f2474;
    loc16.f0 = v70;
    loc16.f4 = v71;
    loc16.f8 = this->f2478 + v70;
    loc16.fc = this->f247c + v71;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L0041162f:
    v72 = g_00430b10;
    v73 = (S5 *)((int)v72 + 1);
    g_00430b10 = v73;
    if ((int)v73 < v10) {
        return v73;
    }
    v73 = g_00430af4;
    v73->fd4->f1044 = -1;
    g_00430b10 = 0;
    this->f24f4 = 0;
    return v73;
}
