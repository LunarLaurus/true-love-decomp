// 0x00411670 OPEN flags=/O2 size=659
// GATE: size differs: the object's function "?fn_00411670@S6@@QAEPAUS5@@XZ" is 688 bytes, declared 659 (if the 29 extra bytes are the file's own static init and exit code, declare behind=29 on the header line); DISTANCE order=132 size=29 slots=1 regs_local=38 regs_eval=20 bytes=494
// OPEN: the closest spelling Reddington `search` found, at distance 409.7 (lower is closer). Names and types are guesses.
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
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S7 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; S5 *fn_00411670(void); };
struct S7 { int unk0; S8 *f4; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int f0; int f4; int f8; int fc; };
struct S11 { int unk0[1041]; int f1044; };
extern S5 *g_00430af4;
extern S5 *g_00430b14;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

S5 *S6::fn_00411670(void)
{
    int v0;
    int v1;
    int v2;
    int v4;
    int v6;
    int v8;
    S7 *v9;
    int v10;
    int v11;
    S8 *v12;
    S9 *v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v21;
    int v22;
    int v23;
    int v24;
    int v25;
    int v26;
    int v27;
    int v28;
    int v29;
    int v31;
    int v33;
    int v36;
    int v37;
    int v39;
    int v42;
    int v43;
    S2 *v48;
    int v49;
    S3 *v50;
    S2 *v51;
    S4 *v54;
    unsigned char v55;
    unsigned char v56;
    int v57;
    int v58;
    int v59;
    int v64;
    int v70;
    int v73;
    int v74;
    int v75;
    S5 *v76;
    S5 *v77;
    S10 loc16;

    v0 = this->f247c;
    v1 = this->f2484;
    v2 = this->f2488;
    v4 = v0 / 2;
    v73 = v4 / v1;
    v6 = v2 + v1 - 1;
    v8 = v6 / v2;
    if ((int)g_00430b14 >= v8) {
        goto L00411871;
    }
    if (!v2) {
        goto L00411871;
    }
    v9 = this->fbd8;
    v10 = this->f2460;
    v11 = this->f2468;
    v12 = v9->f4;
    v37 = v12->f4;
    v14 = (S9 *)((int *)this)[v10 + 758];
    v15 = this->f246c;
    loc16.f0 = v37;
    v16 = v15 * v37;
    v17 = v14->f8;
    v18 = v17 + v16;
    v36 = v18 + v11;
    v21 = ((S1 *)((int *)this)[this->f2464 + 758])->f8 + this->f2474 * v37 + this->f2470;
    v22 = this->f248c;
    v23 = v22 * v1;
    v24 = v23 << 4;
    v25 = v24 + v23;
    v26 = timeGetTime();
    v27 = (unsigned int)v25 / this->f2484;
    v28 = v27 + v26;
    if ((unsigned int)timeGetTime() >= (unsigned int)v28) {
        goto L00411754;
    }
    for (;;) {
        if ((unsigned int)timeGetTime() >= (unsigned int)v28) {
            break;
        }
    }
L00411754:
    v29 = this->f2488;
    v64 = v29 * (int)g_00430b14;
    v31 = v64;
    v33 = v29 + v64;
    if (v73 < 0) {
        goto L00411871;
    }
    v73 = v73 + 1;
    do {
        if (v64 > v33) {
            v31 = v64;
            goto L00411850;
        }
        v39 = v4 - v64;
        v42 = v39 - 1;
        v59 = v21 - v36;
        v43 = v59;
        v48 = (S2 *)((v64 + v4) * v37 + v36);
        for (;;) {
            if (v64 >= v4) {
                goto L00411830;
            }
            v49 = v42 * v37;
            v50 = (S3 *)(v49 + v21);
            if (this->f2478 <= 0) {
                goto L00411824;
            }
            v51 = v48;
            v54 = (S4 *)(v49 + v36);
            for (v58 = 0; v58 < this->f2478; v58 = v58 + 1, v51 = (S2 *)((int)v51 + 1), v59 = v57, v54 = (S4 *)((int)v54 + 1)) {
                v55 = v51->f0;
                if (v55 != this->f245c) {
                    goto L004117ea;
                }
                if (*(int *)((char *)this + 9308) != 0xff) {
                    goto L004117ed;
                }
L004117ea:
                ((char *)v59)[(int)v51] = v55;
L004117ed:
                v56 = v54->f0;
                if (v56 != this->f245c) {
                    goto L00411804;
                }
                if (*(int *)((char *)this + 9308) != 0xff) {
                    v57 = v59;
                    goto L0041180e;
                }
L00411804:
                v50->f0 = v56;
                v57 = v43;
L0041180e:
                v50 = (S3 *)((int)v50 + 1);
            }
            v59 = v57;
L00411824:
            v37 = loc16.f0;
L00411830:
            v64 = v64 + 1;
            v42 = v42 - 1;
            if (v64 > v33) {
                break;
            }
            v48 = (S2 *)((int)v48 + v37);
        }
L00411850:
        v70 = this->f2484;
        v64 = v31 + v70;
        v33 = v33 + v70;
        v31 = v64;
        v73 = v73 - 1;
    } while (v73 != 0);
L00411871:
    if (this->f2464 != 0) {
        goto L004118c2;
    }
    v74 = this->f2470;
    v75 = this->f2474;
    loc16.f0 = v74;
    loc16.f4 = v75;
    loc16.f8 = this->f2478 + v74;
    loc16.fc = this->f247c + v75;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L004118c2:
    v76 = g_00430b14;
    v77 = (S5 *)((int)v76 + 1);
    g_00430b14 = v77;
    if ((int)v77 < v8) {
        return v77;
    }
    v77 = g_00430af4;
    v77->fd4->f1044 = -1;
    g_00430b14 = 0;
    this->f24f4 = 0;
    return v77;
}
