// 0x00411190 OPEN flags=/O2 size=555
// GATE: size differs: the object's function "?fn_00411190@S5@@QAEPAUS4@@XZ" is 592 bytes, declared 555 (if the 37 extra bytes are the file's own static init and exit code, declare behind=37 on the header line); DISTANCE order=97 size=37 slots=0 regs_local=27 regs_eval=31 bytes=462
// OPEN: the closest spelling Reddington `search` found, at distance 292.0 (lower is closer). Names and types are guesses.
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
struct S4 { int unk0[1041]; int f1044; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; S4 *fn_00411190(void); };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0[53]; S4 *fd4; };
struct S9 { int f0; int f4; int f8; int fc; };
extern int g_0042848c;
extern S8 *g_00430af4;
extern S4 *g_00430b0c;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

S4 *S5::fn_00411190(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    S6 *v9;
    S7 *v10;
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
    int v23;
    int v26;
    int v30;
    S3 *v31;
    int v32;
    S3 *v34;
    unsigned char v36;
    int v37;
    int v41;
    int v42;
    int v43;
    int v46;
    int v47;
    S4 *v48;
    S4 *v49;
    S8 *v50;
    S9 loc16;

    v0 = this->f247c;
    v1 = this->f246c;
    v2 = this->f2484;
    v3 = this->f2488;
    v4 = v1 + v0;
    v5 = v0 / v2;
    v6 = v2 + v3 - 1;
    v7 = v6 / v3;
    if ((int)g_00430b0c >= v7) {
        goto L00411328;
    }
    if (!v3) {
        goto L00411328;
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
        goto L0041126a;
    }
    for (;;) {
        if ((unsigned int)timeGetTime() >= (unsigned int)v20) {
            break;
        }
    }
L0041126a:
    v21 = this->f2488;
    v43 = v21 * (int)g_00430b0c;
    v23 = v21 + v43;
    if (v5 < 0) {
        goto L00411328;
    }
    v26 = v5 + 1;
    do {
        v41 = v43;
        if (v41 > v23) {
            goto L00411307;
        }
        v30 = loc16.f0;
        v31 = (S3 *)((v4 - v41 - 1) * v30 + v12);
        v32 = v41;
        for (;;) {
            if (v41 >= v4) {
                goto L004112f4;
            }
            if (this->f2478 <= 0) {
                goto L004112f4;
            }
            v34 = v31;
            for (v37 = 0; v37 < this->f2478; v37 = v37 + 1, v34 = (S3 *)((int)v34 + 1)) {
                v36 = v34->f0;
                if (v36 != this->f245c) {
                    goto L004112e1;
                }
                if (*(int *)((char *)this + 9308) != 0xff) {
                    goto L004112e4;
                }
L004112e1:
                ((char *)v34)[v13 - v12] = v36;
L004112e4:
                ;
            }
            v32 = v43;
L004112f4:
            v41 = v41 + 1;
            if (v41 > v23) {
                break;
            }
            v31 = (S3 *)((int)v31 + -v30);
        }
        v41 = v32;
L00411307:
        v42 = this->f2484;
        v43 = v41 + v42;
        v23 = v23 + v42;
        v26 = v26 - 1;
    } while (v26 != 0);
L00411328:
    if (this->f2464 != 0) {
        goto L00411379;
    }
    v46 = this->f2470;
    v47 = this->f2474;
    loc16.f0 = v46;
    loc16.f8 = this->f2478 + v46;
    loc16.f4 = v47;
    loc16.fc = this->f247c + v47;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L00411379:
    v48 = g_00430b0c;
    v49 = (S4 *)((int)v48 + 1);
    g_00430b0c = v49;
    if ((int)v49 < v7) {
        return v49;
    }
    v50 = g_00430af4;
    v49 = v50->fd4;
    v49->f1044 = -1;
    g_00430b0c = 0;
    this->f24f4 = 0;
    return v49;
}
