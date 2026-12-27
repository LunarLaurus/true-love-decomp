// 0x00410f70 OPEN flags=/O2 size=536
// GATE: size differs: the object's function "?fn_00410f70@S4@@QAEXXZ" is 592 bytes, declared 536 (if the 56 extra bytes are the file's own static init and exit code, declare behind=56 on the header line); DISTANCE order=129 size=56 slots=1 regs_local=26 regs_eval=28 bytes=450
// OPEN: the closest spelling Reddington `search` found, at distance 311.2 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { unsigned char f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S5 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; void fn_00410f70(void); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int unk0[53]; S9 *fd4; };
struct S9 { int unk0[1041]; int f1044; };
extern int g_0042848c;
extern S8 *g_00430af4;
extern int g_00430b08;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S4::fn_00410f70(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S5 *v9;
    S6 *v10;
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
    int v26;
    int v29;
    S3 *v30;
    S3 *v31;
    int v32;
    unsigned char v33;
    int v35;
    int v38;
    int v39;
    int v40;
    int v41;
    int v42;
    S7 loc16;

    v0 = this->f247c;
    v1 = this->f246c;
    v2 = this->f2484;
    v3 = this->f2488;
    v4 = v1 + v0;
    v5 = v0 / v2;
    v6 = v2 + v3 - 1;
    v7 = v6 / v3;
    if (g_00430b08 >= v7) {
        goto L004110f5;
    }
    if (!v3) {
        goto L004110f5;
    }
    v9 = this->fbd8;
    v10 = v9->f4;
    v11 = v10->f4;
    loc16.f0 = v11;
    v12 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + v1 * v11 + this->f2468;
    v13 = ((S2 *)((int *)this)[this->f2464 + 758])->f8 + this->f2474 * v11 + this->f2470;
    v14 = this->f248c;
    v15 = v14 * v2;
    v16 = v15 << 4;
    v17 = v16 + v15;
    v18 = timeGetTime();
    v19 = (unsigned int)v17 / this->f2484;
    v20 = v19 + v18;
    if ((unsigned int)timeGetTime() >= (unsigned int)v20) {
        goto L0041104a;
    }
L00411044:
    if ((unsigned int)timeGetTime() < (unsigned int)v20) {
        goto L00411044;
    }
L0041104a:
    v21 = this->f2488;
    v26 = v21 * g_00430b08;
    v39 = v21 + v26;
    if (v5 < 0) {
        goto L004110f5;
    }
    v40 = v5 + 1;
L0041106d:
    v35 = v26;
    if (v26 > v39) {
        goto L004110d8;
    }
    v29 = v26;
    v30 = (S3 *)(loc16.f0 * v26 + v12);
    for (;;) {
        if (v29 >= v4) {
            v35 = v29;
            goto L004110c5;
        }
        if (this->f2478 <= 0) {
            v35 = v29;
            goto L004110c5;
        }
        v31 = v30;
        v32 = 0;
L0041109c:
        v33 = v31->f0;
        if (v33 != this->f245c) {
            goto L004110b2;
        }
        if (*(int *)((char *)this + 9308) != 0xff) {
            goto L004110b5;
        }
L004110b2:
        ((char *)(v13 - v12))[(int)v31] = v33;
L004110b5:
        v32 = v32 + 1;
        if (v32 < this->f2478) {
            v31 = (S3 *)((int)v31 + 1);
            goto L0041109c;
        }
L004110c5:
        v29 = v35 + 1;
        v35 = v29;
        if (v29 > v39) {
            break;
        }
        v30 = (S3 *)((int)v30 + loc16.f0);
    }
L004110d8:
    v38 = this->f2484;
    v39 = v39 + v38;
    v40 = v40 - 1;
    if (v40 != 0) {
        v26 += v38;
        goto L0041106d;
    }
L004110f5:
    if (this->f2464 != 0) {
        goto L00411146;
    }
    v41 = this->f2470;
    v42 = this->f2474;
    loc16.f0 = v41;
    loc16.f8 = this->f2478 + v41;
    loc16.f4 = v42;
    loc16.fc = this->f247c + v42;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L00411146:
    g_00430b08 += 1;
    if (g_00430b08 < v7) {
        goto L00411180;
    }
    g_00430af4->fd4->f1044 = -1;
    g_00430b08 = 0;
    this->f24f4 = 0;
L00411180:
    ;
}
