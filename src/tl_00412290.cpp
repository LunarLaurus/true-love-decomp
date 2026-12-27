// 0x00412290 OPEN flags=/O2 size=565
// GATE: size differs: the object's function "?fn_00412290@S5@@QAEPAUS4@@XZ" is 592 bytes, declared 565 (if the 27 extra bytes are the file's own static init and exit code, declare behind=27 on the header line); DISTANCE order=109 size=27 slots=0 regs_local=29 regs_eval=23 bytes=491
// OPEN: the closest spelling Reddington `search` found, at distance 339.1 (lower is closer). Names and types are guesses.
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
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; S4 *fn_00412290(void); };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0[53]; S4 *fd4; };
struct S9 { int f0; int f4; int f8; int fc; };
extern int g_0042848c;
extern S8 *g_00430af4;
extern S4 *g_00430b28;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

S4 *S5::fn_00412290(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v6;
    int v7;
    int v8;
    S6 *v10;
    S7 *v11;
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
    S4 *v23;
    int v24;
    S3 *v32;
    int v33;
    S3 *v34;
    unsigned char v36;
    int v37;
    int v42;
    int v43;
    int v48;
    int v49;
    S4 *v50;
    S4 *v51;
    S8 *v52;
    S9 loc16;

    v0 = this->f246c;
    v1 = this->f2484;
    v2 = this->f247c;
    v3 = this->f2488;
    v4 = v0 + v2;
    v6 = v1 / v3;
    v7 = v4 / v1;
    v8 = v6 + v7 - 1;
    if ((int)g_00430b28 >= v8) {
        goto L00412436;
    }
    if (!v3) {
        goto L00412436;
    }
    v10 = this->fbd8;
    v11 = v10->f4;
    v12 = v11->f4;
    loc16.f0 = v12;
    v13 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + v0 * v12 + this->f2468;
    v14 = ((S2 *)((int *)this)[this->f2464 + 758])->f8 + this->f2474 * v12 + this->f2470;
    v15 = this->f248c;
    v16 = v15 * v8;
    v17 = v16 << 4;
    v18 = v17 + v16;
    v19 = timeGetTime();
    v20 = (unsigned int)v18 / v8;
    v21 = v19 + v20;
    if ((unsigned int)timeGetTime() >= (unsigned int)v21) {
        goto L00412372;
    }
    for (;;) {
        if ((unsigned int)timeGetTime() >= (unsigned int)v21) {
            break;
        }
    }
L00412372:
    v22 = this->f2488;
    v23 = g_00430b28;
    v24 = v22 * (int)v23;
    v42 = v22 + v24;
    for (v6 = 0; v6 <= (int)v23; v6 = v6 + 1) {
        if (v24 >= v42) {
            goto L0041240f;
        }
        v32 = (S3 *)(loc16.f0 * v24 + v13);
        v33 = v24;
        for (;;) {
            if (v33 >= this->f247c) {
                goto L004123fa;
            }
            if (v33 > v4) {
                goto L004123fa;
            }
            v34 = v32;
            for (v37 = 0; v37 < this->f2478; v37 = v37 + 1, v34 = (S3 *)((int)v34 + 1)) {
                v36 = v34->f0;
                if (v36 == this->f245c) {
                    if (*(int *)((char *)this + 9308) != 0xff) {
                        goto L004123ea;
                    }
                }
                ((char *)(v14 - v13))[(int)v34] = v36;
L004123ea:
                ;
            }
L004123fa:
            v33 = v33 + 1;
            if (v33 >= v42) {
                break;
            }
            v32 = (S3 *)((int)v32 + loc16.f0);
        }
        v23 = g_00430b28;
L0041240f:
        v43 = this->f2484;
        v24 = v24 + v43;
        v42 = v42 + v43;
    }
L00412436:
    if (this->f2464 == 0) {
        v48 = this->f2470;
        v49 = this->f2474;
        loc16.f0 = v48;
        loc16.f8 = this->f2478 + v48;
        loc16.f4 = v49;
        loc16.fc = this->f247c + v49;
        InvalidateRect(this->f1c, &loc16, 1);
        UpdateWindow(this->f1c);
    }
    v50 = g_00430b28;
    v51 = (S4 *)((int)v50 + 1);
    g_00430b28 = v51;
    if ((int)v51 < v8) {
        return v51;
    }
    v52 = g_00430af4;
    v51 = v52->fd4;
    v51->f1044 = -1;
    g_00430b28 = 0;
    this->f24f4 = 0;
    return v51;
}
