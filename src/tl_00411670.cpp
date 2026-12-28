// 0x00411670 OPEN flags=/O2 /GX size=659
// OPEN: does not match yet.
// DISTANCE order=79 size=3 slots=9 regs_local=29 regs_eval=32 bytes=516
// Tried: hand rewrite of the generated draft, with declaration and pointer variants.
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
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; void fn_00411670(void); };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int f0; int f4; int f8; int fc; };
struct S10 { int unk0[53]; S11 *fd4; };
struct S11 { int unk0[1041]; int f1044; };
extern S10 *g_00430af4;
extern int g_00430b14;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S5::fn_00411670(void)
{
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    S6 *v9;
    int v10;
    int v11;
    S7 *v12;
    int v13;
    S8 *v14;
    int v15;
    int v16;
    int v17;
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
    int v32;
    int v35;
    int v36;
    int v37;
    int v38;
    int v39;
    int v40;
    int v41;
    int v42;
    int v43;
    int v44;
    int v45;
    int v46;
    S2 *v48;
    int v49;
    S3 *v50;
    S2 *v51;
    int v52;
    S4 *v54;
    unsigned char v55;
    unsigned char v56;
    int v57;
    int v58;
    int v59;
    int v60;
    int v61;
    int v62;
    int v64;
    int v65;
    int v66;
    int v67;
    int v70;
    int v72;
    int v73;
    int v74;
    int v75;
    S9 loc16;

    v1 = this->f2484;
    v2 = this->f2488;
    v3 = this->f247c / 2;
    v4 = v3;
    v5 = v3 / v1;
    v6 = v2 + v1 - 1;
    v7 = v6 / v2;
    v8 = v7;
    if ((g_00430b14 >= v7) || !v2) {
        goto L00411871;
    }
    v9 = this->fbd8;
    v10 = this->f2460;
    v11 = this->f2468;
    v12 = v9->f4;
    v13 = v12->f4;
    v14 = (S8 *)((int *)this)[v10 + 758];
    v15 = this->f246c;
    loc16.f0 = v13;
    v16 = v15 * v13;
    v17 = v14->f8;
    v17 += 0;
    v19 = v17 + v11;
    v20 = v19;
    v21 = ((S1 *)((int *)this)[this->f2464 + 758])->f8 + this->f2474 * v13 + this->f2470;
    v22 = this->f248c;
    v23 = v22 * v1;
    v24 += v23;
    v24 = v23 << 4;
    v26 = timeGetTime();
    v27 = (unsigned int)v24 / this->f2484;
    v28 = v27 + v26;
    if ((unsigned int)timeGetTime() < (unsigned int)v28) {
        while (1) {
            if ((unsigned int)timeGetTime() >= (unsigned int)v28) {
                break;
            }
        }
    }
    v29 = this->f2488;
    v30 = v29 * g_00430b14;
    v32 = v29 + v30;
    v67 = v32;
    if (v5 < 0) {
        goto L00411871;
    }
    v5 += 1;
    v35 = v32;
    v36 = v19;
    v37 = v13;
L0041177f:
    v38 = v30;
    if (v30 > v35) {
        v66 = v30;
        v67 = v35;
        goto L00411850;
    }
    v39 = v4 - v30;
    v40 = v39 - 1;
    v41 = v21 - v20;
    v42 = v40;
    v43 = v41;
    v44 = v40;
    v45 = v30;
    v46 = v41;
    v48 = (S2 *)((v30 + v4) * v37 + v36);
L004117ac:
    if (v45 >= v4) {
        v60 = v44;
        v61 = v45;
        v62 = v46;
        v37 = v37;
        goto L00411830;
    }
    v49 = v44 * v37;
    v50 = (S3 *)(v49 + v21);
    if (this->f2478 <= 0) {
        v59 = v46;
        goto L00411824;
    }
    v51 = v48;
    v52 = 0;
    v54 = (S4 *)(v49 + v20);
L004117d4:
    v55 = v51->f0;
    if (v55 != this->f245c) {
        goto L004117ea;
    }
    if (*(int *)((char *)this + 9308) != 0xff) {
        goto L004117ed;
    }
L004117ea:
    ((char *)v46)[(int)v51] = v55;
L004117ed:
    if ((v56 = (unsigned char)v54->f0) == this->f245c) {
        if (*(int *)((char *)this + 9308) != 0xff) {
            v57 = v46;
            goto L0041180e;
        }
    }
    v50->f0 = v56;
    v57 = v43;
L0041180e:
    v50 = (S3 *)((int)v50 + 1);
    v58 = v52 + 1;
    if (v58 < this->f2478) {
        v51 = (S2 *)((int)v51 + 1);
        v52 = v58;
        v46 = v57;
        v54 = (S4 *)((int)v54 + 1);
        goto L004117d4;
    }
    v59 = v57;
L00411824:
    v60 = v42;
    v61 = v38;
    v62 = v59;
    v37 = loc16.f0;
L00411830:
    v64 = v61 + 1;
    v65 = v60 - 1;
    v38 = v64;
    v42 = v65;
    if (v64 <= v67) {
        v44 = v65;
        v45 = v64;
        v46 = v62;
        v48 = (S2 *)((int)v48 + v37);
        goto L004117ac;
    }
    v66 = v30;
    v36 = v20;
L00411850:
    v70 = this->f2484;
    v30 = v66 + v70;
    v72 = v67 + v70;
    v67 = v72;
    v73 = v5 - 1;
    v5 = v73;
    if (v73 != 0) {
        v35 = v72;
        v36 = v36;
        v37 = v37;
        goto L0041177f;
    }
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
    if (++g_00430b14 < v8) {
        return;
    }
    g_00430af4->fd4->f1044 = -1;
    g_00430b14 = 0;
    this->f24f4 = 0;
}
