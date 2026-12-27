// 0x00411b20 OPEN flags=/O2 size=540
// GATE: size differs: the object's function "?fn_00411b20@S4@@QAEXXZ" is 576 bytes, declared 540 (if the 36 extra bytes are the file's own static init and exit code, declare behind=36 on the header line); DISTANCE order=107 size=36 slots=0 regs_local=29 regs_eval=13 bytes=466
// OPEN: the closest spelling Reddington `search` found, at distance 310.6 (lower is closer). Names and types are guesses.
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
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S5 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; void fn_00411b20(void); };
struct S5 { int unk0; S6 *f4; };
struct S6 { int unk0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int unk0[53]; S9 *fd4; };
struct S9 { int unk0[1041]; int f1044; };
extern int g_0042848c;
extern S8 *g_00430af4;
extern int g_00430b1c;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S4::fn_00411b20(void)
{
    int v0;
    int v1;
    int v2;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S5 *v10;
    S6 *v11;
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
    int v25;
    int v26;
    int v28;
    int v31;
    S3 *v32;
    S3 *v33;
    int v34;
    unsigned char v35;
    int v38;
    int v40;
    int v43;
    int v44;
    S7 loc16;

    v0 = this->f2468;
    v1 = this->f2478;
    v2 = this->f2484;
    v5 = v0 + v1;
    v4 = this->f2488;
    v6 = v5 / v2;
    v7 = v2 + v4 - 1;
    v8 = v7 / v4;
    if (g_00430b1c >= v8) {
        goto L00411ca9;
    }
    if (!v4) {
        goto L00411ca9;
    }
    v10 = this->fbd8;
    v11 = v10->f4;
    v12 = v11->f4;
    loc16.f0 = v12;
    v13 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + this->f246c * v12 + v0;
    v14 = ((S2 *)((int *)this)[this->f2464 + 758])->f8 + this->f2474 * v12 + this->f2470;
    v15 = this->f248c;
    v16 = v15 * v2;
    v17 = v16 << 4;
    v18 = v17 + v16;
    v19 = timeGetTime();
    v20 = (unsigned int)v18 / this->f2484;
    v21 = v20 + v19;
    if ((unsigned int)timeGetTime() >= (unsigned int)v21) {
        goto L00411bfb;
    }
    for (;;) {
        if ((unsigned int)timeGetTime() >= (unsigned int)v21) {
            break;
        }
    }
L00411bfb:
    v22 = this->f2488;
    v28 = v22 * g_00430b1c;
    v25 = v22 + v28;
    if (v6 < 0) {
        goto L00411ca9;
    }
    v26 = v6 + 1;
    for (;;) {
        v38 = v28;
        if (v28 > v25) {
            goto L00411c8c;
        }
        v31 = v28;
        v32 = (S3 *)(v13 - v28 + v5 - 1);
        for (;;) {
            if (v31 >= v5) {
                goto L00411c7e;
            }
            v33 = v32;
            for (v34 = 0; v34 < this->f247c; v34 = v34 + 1, v33 = (S3 *)((int)v33 + loc16.f0)) {
                v35 = v33->f0;
                if (v35 != this->f245c) {
                    goto L00411c66;
                }
                if (*(int *)((char *)this + 9308) != 0xff) {
                    goto L00411c69;
                }
L00411c66:
                ((char *)(v14 - v13))[(int)v33] = v35;
L00411c69:
                ;
            }
L00411c7e:
            v38 = v38 + 1;
            if (v38 > v25) {
                break;
            }
            v31 = v38;
            v32 = (S3 *)((int)v32 - 1);
        }
L00411c8c:
        v40 = this->f2484;
        v25 = v25 + v40;
        v26 = v26 - 1;
        if (v26 == 0) {
            break;
        }
        v28 += v40;
    }
L00411ca9:
    if (this->f2464 != 0) {
        goto L00411cfa;
    }
    v43 = this->f2470;
    v44 = this->f2474;
    loc16.f4 = v44;
    loc16.f8 = this->f2478 + v43;
    loc16.f0 = v43;
    loc16.fc = this->f247c + v44;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L00411cfa:
    g_00430b1c = g_00430b1c + 1;
    if (g_00430b1c < v8) {
        goto L00411d34;
    }
    g_00430af4->fd4->f1044 = -1;
    g_00430b1c = 0;
    this->f24f4 = 0;
L00411d34:
    ;
}
