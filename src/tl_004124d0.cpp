// 0x004124d0 OPEN flags=/O2 size=731
// GATE: size differs: the object's function "?fn_004124d0@S5@@QAEPAU; DISTANCE order=153 size=27 slots=0 regs_local=20 regs_eval=26 bytes=576
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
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
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; int unk20[750]; S7 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; unsigned int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int unk2484; int f2488; int f248c; int unk2490[25]; char f24f4; S6 *fn_004124d0(void); };
struct S6 { int unk0[1041]; int f1044; };
struct S7 { int unk0; S8 *f4; };
struct S8 { int unk0; int f4; };
struct S9 { int unk0; int unk4; unsigned int f8; };
struct S10 { int unk0[53]; S6 *fd4; };
struct S11 { int f0; int f4; int f8; int fc; };
extern S10 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S11 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

S6 *S5::fn_004124d0(void)
{
    S4 *v10;
    int v11;
    int v3;
    int v24;
    int v7;
    int v8;
    int v28;
    int v4;
    int v59;
    int v2;
    S7 *v5;
    S8 *v6;
    int v13;
    int v18;
    int v19;
    int v51;
    int v22;
    int v9;
    int v29;
    int v32;
    int v36;
    int v37;
    int v39;
    int v0;
    S3 *v46;
    unsigned char v49;
    unsigned char v50;
    int v21;
    int v52;
    int v57;
    S2 *v45;
    int v1;
    int v63;
    int v64;
    S10 *v65;
    S6 *v66;
    S11 loc16;

    v2 = this->f246c + (v0 = this->f247c);
    v9 = v0 / 2;
    if (!this->f2488) {
        goto L00412788;
    }
    v6 = (v5 = this->fbd8)->f4;
    v8 = v6->f4;
    v7 = ((S1 *)((int *)this)[this->f2460 + 758])->f8 + this->f246c * v6->f4 + this->f2468;
    v57 = ((S9 *)((int *)this + this->f2464)[758])->f8 + (v13 = this->f2474 * v8) + this->f2470;
    v18 = this->f248c;
    v21 = ((v19 = v18 * (v0 / 2)) << 4) + v19;
    v22 = timeGetTime();
    v3 = 0;
    if (v9 <= 0) {
        goto L00412735;
    }
    v24 = 0;
L00412593:
    v29 = (v28 = (unsigned int)v24 / v9) + v22;
    while ((unsigned int)timeGetTime() < v29) {
    }
    v1 = v4;
    v4 = this->f2488;
    v11 = v32 + v1;
    if ((v32 = v1 * v3 * 2) >= (v1 + v32)) {
        goto L004126af;
    }
    v36 = -v8;
    v37 = v7 - v57;
    v51 = v57 - v7;
    v39 = v51;
    v46 = (S3 *)(v8 * v32 + v7);
    v45 = (S2 *)((v2 - v32 - 1) * v8 + v57);
L00412607:
    if (v32 >= v2) {
        goto L0041268e;
    }
    v10 = (S4 *)(v37 + v45);
    if (this->f2478 > 0) {
        for (v52 = 0; ; v46 += 1) {
            if ((v49 = (unsigned char)v46->f0) != this->f245c) {
                ((char *)v51)[(int)v46] = v49;
                goto L00412648;
            }
            if (*(int *)((char *)this + 9308) == 0xff) {
                *((char *)v51 + (int)v46) = v49;
            }
L00412648:
            if ((v50 = v10->f0) != this->f245c) {
                goto L00412662;
            }
            if (*(int *)((char *)this + 9308) == 0xff) {
L00412662:
                v45->f0 = v50;
                v51 = v39;
            }
            v10 += 1;
            v52 += 1;
            v45 += 1;
            if (v52 >= this->f2478) {
                break;
            }
        }
    }
L0041268e:
    if (++v32 < v11) {
        v46 += v8;
        v45 += v36;
        goto L00412607;
    }
L004126af:
    if (!((this->f2464 != 0) || (v59 != 0))) {
        loc16.f4 = this->f2474;
        loc16.f8 = this->f2470 + this->f2478;
        loc16.fc = this->f247c + this->f2474;
        UpdateWindow(this->f1c);
        InvalidateRect(this->f1c, &loc16, 1);
    }
    v3 += 1;
    v24 += v21;
    if (v3 < v9) {
        goto L00412593;
    }
L00412735:
    if (this->f2464 != 0) {
        goto L00412788;
    }
    v63 = this->f2470;
    v64 = this->f2474;
    loc16.f0 = v63;
    loc16.f8 = this->f2478 + v63;
    loc16.fc = this->f247c + v64;
    loc16.f4 = v64;
    UpdateWindow(this->f1c);
    InvalidateRect(this->f1c, &loc16, 1);
L00412788:
    v66 = (v65 = g_00430af4)->fd4;
    v66->f1044 = -1;
    this->f24f4 = 0;
    return v66;
}
