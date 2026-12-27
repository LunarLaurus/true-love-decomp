// 0x00411670 OPEN flags=/O2 size=659
// GATE: size differs: the object's function "?fn_00411670@S6@@QAEPAU; DISTANCE order=123 size=29 slots=1 regs_local=36 regs_eval=11 bytes=491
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
struct S3 { char f0; };
struct S4 { unsigned char f0; };
struct S5 { int unk0[53]; S11 *fd4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S7 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; char f24f4; S5 *fn_00411670(void); };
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
    int v1;
    int v9;
    int v22;
    S3 *v5;
    S2 *v3;
    int v4;
    S9 *v14;
    int v59;
    int v57;
    int v26;
    int v33;
    int v31;
    S5 *v7;
    int v23;
    int v25;
    int v28;
    S10 loc16;
    int v0;
    int v36;
    int v42;
    unsigned char v55;
    int v43;
    int v49;
    int v58;
    S4 *v54;
    unsigned char v56;
    int v37;
    S5 *v76;
    int v8;

    v1 = (v0 = this->f247c) / 2 / this->f2484;
    if (((int)g_00430b14 < (v8 = (this->f2488 + this->f2484 - 1) / this->f2488)) && this->f2488) {
        v37 = this->fbd8->f4->f4;
        v14 = (S9 *)*((int *)this + this->f2460 + 758);
        loc16.f0 = v37;
        v36 = v14->f8 + this->f246c * v37 + this->f2468;
        v9 = ((S1 *)((int *)this)[this->f2464 + 758])->f8 + this->f2474 * v37 + this->f2470;
        v25 = (v23 << 4) + this->f2484 * (v22 = this->f248c);
        if ((unsigned int)timeGetTime() < (unsigned int)(v28 = (unsigned int)v25 / this->f2484 + (v26 = timeGetTime()))) {
            while (1) {
                if (timeGetTime() >= (unsigned int)v28) {
                    break;
                }
            }
        }
        v4 = this->f2488 * (int)g_00430b14;
        v31 = v4;
        v33 = this->f2488 + 0;
        if (v1 < 0) {
            goto L00411871;
        }
        v1 += 1;
        do {
            if (v4 > v33) {
                v31 = v4;
                goto L00411850;
            }
            for (v42 = v0 / 2 - v4 - 1, (v59 = v9 - v36, (v3 = (S2 *)((v4 + v0 / 2) * v37 + v36), v43 = v59)); ; v3 += v37) {
                if (v4 >= (v0 / 2)) {
                    goto L00411830;
                }
                v5 = (S3 *)((v49 = v37 * v42) + v9);
                if (this->f2478 > 0) {
                    for (v54 = (S4 *)(v49 + v36), v58 = 0; v58 < this->f2478; v54++, (v58++, v3++, v59 = v57), v5 = (S3 *)((unsigned short)v5 + 1)) {
                        if (!(((v55 = v3->f0) == this->f245c) && (*(int *)(9308 + (char *)this) != 0xff))) {
                            ((char *)v59)[(int)v3] = v55;
                        }
                        if (((v56 = v54->f0) == this->f245c) && (*(int *)((char *)this + 9308) != 0xff)) {
                            v57 = v59;
                            goto L0041180e;
                        }
                        v57 = v43;
                        v5->f0 = v56;
L0041180e:
                        ;
                    }
                    v59 = v57;
                }
                v37 = loc16.f0;
L00411830:
                v42 = v42 - 1;
                if (++v4 > v33) {
                    break;
                }
            }
L00411850:
            v33 += this->f2484;
            v31 = v4 = v31 + this->f2484;
            v1--;
        } while (v1 != 0);
    }
L00411871:
    if (this->f2464 == 0) {
        loc16.f0 = this->f2470;
        loc16.f4 = this->f2474;
        loc16.f8 = this->f2478 + 0;
        InvalidateRect(this->f1c, &loc16, 1);
        UpdateWindow(this->f1c);
    }
    v7 = (S5 *)((int)(v76 = g_00430b14) + 1);
    g_00430b14 = (S5 *)((int)v76 + 1);
    if ((int)(S5 *)((int)v76 + 1) >= v8) {
        (v7 = g_00430af4)->fd4->f1044 = -1;
        g_00430b14 = 0;
        this->f24f4 = 0;
    }
    return v7;
}
