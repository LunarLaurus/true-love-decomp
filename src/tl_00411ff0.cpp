// 0x00411ff0 OPEN flags=/O2 size=658
// GATE: size differs: the object's function "?fn_00411ff0@S5@@QAEXXZ" is 672 bytes, declared 658 (if the 14 extra bytes are the file's own static init and exit code, declare behind=14 on the header line); DISTANCE order=126 size=14 slots=0 regs_local=43 regs_eval=33 bytes=555
// OPEN: the closest spelling Reddington `search` found, at distance 377.0 (lower is closer). Names and types are guesses.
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
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; int unkbdc[1568]; unsigned char f245c; char unk245d; short unk245e; int f2460; int f2464; int f2468; int f246c; int f2470; int f2474; int f2478; int f247c; int unk2480; int f2484; int f2488; int f248c; int unk2490[25]; unsigned char f24f4; void fn_00411ff0(void); };
struct S6 { int unk0; S7 *f4; };
struct S7 { int unk0; int f4; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int f0; int f4; int f8; int fc; };
struct S10 { int unk0[53]; S11 *fd4; };
struct S11 { int unk0[1041]; int f1044; };
extern S10 *g_00430af4;
extern int g_00430b24;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S9 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int timeGetTime(void);

void S5::fn_00411ff0(void)
{
    int v0;
    int v1;
    int v2;
    int v4;
    int v6;
    int v7;
    S6 *v9;
    int v10;
    int v11;
    S7 *v12;
    S8 *v13;
    int v14;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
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
    int v32;
    int v34;
    int v37;
    S2 *v38;
    int v40;
    int v42;
    int v44;
    S3 *v46;
    S2 *v47;
    int v48;
    S4 *v49;
    unsigned char v50;
    unsigned char v51;
    unsigned char v52;
    unsigned char v53;
    int v54;
    int v59;
    int v60;
    int v65;
    int v67;
    int v68;
    int v69;
    S9 loc16;

    v0 = this->f2478;
    v1 = this->f2484;
    v2 = this->f2488;
    v34 = v0 / 2;
    v4 = v34;
    v67 = v34 / v1;
    v6 = v2 + v1 - 1;
    v7 = v6 / v2;
    if (g_00430b24 >= v7) {
        goto L004121e7;
    }
    if (!v2) {
        goto L004121e7;
    }
    v9 = this->fbd8;
    v10 = this->f246c;
    v11 = this->f2460;
    v12 = v9->f4;
    v13 = (S8 *)((int *)this)[v11 + 758];
    v14 = v12->f4;
    v15 = v10 * v14;
    v16 = v13->f8;
    v17 = v16 + v15;
    v18 = this->f2468;
    v19 = v17 + v18;
    loc16.f0 = v14;
    v21 = ((S1 *)((int *)this)[this->f2464 + 758])->f8 + this->f2474 * v14 + this->f2470;
    v22 = this->f248c;
    v23 = v22 * v1;
    v24 = v23 << 4;
    v25 = v24 + v23;
    v26 = timeGetTime();
    v27 = (unsigned int)v25 / this->f2484;
    v28 = v27 + v26;
    if ((unsigned int)timeGetTime() >= (unsigned int)v28) {
        goto L004120d8;
    }
L004120ce:
    if ((unsigned int)timeGetTime() < (unsigned int)v28) {
        goto L004120ce;
    }
L004120d8:
    v29 = this->f2488;
    v31 = v29 * g_00430b24;
    v32 = v29 + v31;
    if (v67 < 0) {
        goto L004121e7;
    }
    v67 += 1;
    v60 = v31;
    v59 = v19;
L00412102:
    if (v60 > v32) {
        v34 = v34;
        goto L004121c2;
    }
    v37 = v60 + v59;
    v38 = (S2 *)(v37 + v34);
    v40 = v21 - v59;
    v42 = v60;
    v44 = v34 - v60 - 1;
    v59 = v59;
    for (;;) {
        if (v60 >= v4) {
            v38 = v38;
            goto L004121a7;
        }
        v46 = (S3 *)(v21 + v44);
        if (this->f247c <= 0) {
            v59 = v19;
            goto L004121a7;
        }
        v47 = v38;
        v48 = 0;
        v49 = (S4 *)(v44 + v59);
L0041214b:
        v50 = v47->f0;
        v51 = this->f245c;
        if (v50 == v51) {
            if (v51 != 0xff) {
                goto L00412163;
            }
        }
        ((char *)v40)[(int)v47] = v50;
L00412163:
        v52 = v49->f0;
        v53 = this->f245c;
        if (v52 != v53) {
            goto L00412174;
        }
        if (v53 != 0xff) {
            goto L0041217a;
        }
L00412174:
        v46->f0 = v52;
L0041217a:
        v54 = loc16.f0;
        v48 = v48 + 1;
        v46 = (S3 *)((int)v46 + v54);
        if (v48 < this->f247c) {
            v47 = (S2 *)((int)v47 + v54);
            v49 = (S4 *)((int)v49 + v54);
            goto L0041214b;
        }
        v42 = v31;
        v59 = v19;
L004121a7:
        v60 = v60 + 1;
        v38 = (S2 *)((int)v38 + 1);
        if (v60 > v32) {
            break;
        }
        v44 -= 1;
    }
    v60 = v42;
    v34 = v4;
L004121c2:
    v65 = this->f2484;
    v60 = v60 + v65;
    v31 = v60;
    v67 = v67 - 1;
    v32 += v65;
    if (v67 != 0) {
        goto L00412102;
    }
L004121e7:
    if (this->f2464 != 0) {
        goto L00412238;
    }
    v68 = this->f2470;
    v69 = this->f2474;
    loc16.f0 = v68;
    loc16.f4 = v69;
    loc16.f8 = this->f2478 + v68;
    loc16.fc = this->f247c + v69;
    InvalidateRect(this->f1c, &loc16, 1);
    UpdateWindow(this->f1c);
L00412238:
    g_00430b24 += 1;
    if (g_00430b24 < v7) {
        goto L00412271;
    }
    g_00430af4->fd4->f1044 = -1;
    g_00430b24 = 0;
    this->f24f4 = 0;
L00412271:
    ;
}
