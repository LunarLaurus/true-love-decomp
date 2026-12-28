// 0x00401ca0 OPEN flags=/O2 size=1231
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
// DISTANCE order=157 size=62 slots=21 regs_local=2 regs_eval=90 bytes=1016
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: Reddington search with --keep-meaning from a hand-written draft.
// GATE: size differs: the object's function "?fn_00401ca0@S5@@QAEPAU; DISTANCE order=190 size=47 slots=2 regs_local=1 regs_eval=83 bytes=1029
// GATE: size differs: the object's function "?fn_00401ca0@S5@@QAEPAU; DISTANCE order=192 size=47 slots=2 regs_local=1 regs_eval=83 bytes=1031
struct Short { short i; };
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
typedef struct S12 S12;
typedef struct S13 S13;
struct S1 { unsigned int f0; };
struct S2 { int unk0; S6 *f4; int f8; };
struct S3 { int f0; };
struct S4 { int fn_00402b30(void); };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; int f38; S3 *fn_00401ca0(S2 *); int fn_00402440(int, int, int, S8 *, S7 *, S9 *); };
struct S6 { int unk0; int f4; int f8; };
struct S7 { int f0; int f4; };
struct S8 { int f0; S2 *f4; };
struct S9 { int f0; S2 *f4; int f8; int fc; };
struct S10 { int f0; int f4; int f8; int fc; };
struct S11 { int unk0[52]; S12 *fd0; S13 *fd4; };
struct S12 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S13 { int unk0[1060]; unsigned int f1090; };
extern S11 *g_00430af4;
extern "C" __declspec(dllimport) S3 *__stdcall GlobalLock(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

S3 *S5::fn_00401ca0(S2 *p1)
{
    int v3;
    int v0;
    int v7;
    S2 *v2;
    int v8;
    S7 loc48;
    S3 *v14;
    S3 *v12;
    S9 loc32;
    int v1;
    int v41;
    int v4;
    unsigned char v29;
    int v16;
    int v34;
    int v20;
    Short v26;
    int v32;
    short v30;
    int v37;
    S1 *v9;
    S8 loc40;
    int v43;
    int v17;
    int v5;
    S10 loc16;

    if (this->f28 == 0) {
        return 0;
    }
    if (!this->f2c) {
        if (g_00430af4->fd4->f1090 != 0) {
            if (this->f38 == 0) {
                v14 = 0;
                goto out;
            }
            goto L00401cfb;
        } else if (this->f34 != 0) {
            goto L00401cfb;
        }
    }
    v12 = 0;
    goto out;
L00401cfb:
    if ((v12 = GlobalLock(this->f30)) == 0) {
        return 0;
    }
    v5 = -p1->f4->f8;
    v4 = p1->f4->f4;
    v8 = (int)p1->f8;
    this->f2c = 1;
    if (this->f24 > 0) {
        do {
            p1 = 0;
            if (this->f20 > 0) {
                for (v9 = (S1 *)((this->f1c + (int)(S2 *)v16) * v4 + this->f18 + v8); 1; v9 = (S1 *)((int)v9 + 4)) {
                    (v12 = (S3 *)((int)v12 + 4))->f0 = v9->f0;
                    p1 = v2 = (S2 *)((int)p1 + 4);
                    if ((int)v2 >= this->f20) {
                        break;
                    }
                }
                v16 = 0;
            }
            v16++;
        } while ((int)(S2 *)v16 < this->f24);
    }
    GlobalUnlock(this->f30);
    if (g_00430af4->fd4->f1090 == 0) {
        v1 = 0x14;
        v17 = 0xa;
        goto L00401db3;
    }
    v17 = 0x10;
    v16 = 0x10;
L00401db3:
    loc32.f0 = 0x10;
    loc32.f4 = (S2 *)v16;
    p1 = (S2 *)(unsigned short)v17;
    v20 = this->f1c;
    loc40.f0 = 0x10;
    loc40.f4 = p1 = p1;
    loc48.f4 = (int)p1 + v20;
    if (((int)p1 + v20) < (v20 - (int)p1 + this->f24)) {
        do {
            for (loc48.f0 = (v7 = this->f18) + 0x10; loc48.f0 < (this->f18 + this->f20 - 0x10); loc48.f0 += 0x10) {
                this->fn_00402440(v8, v4, v5, &loc40, &loc48, &loc32);
            }
            v26.i = (short)((int)(S2 *)v16 + loc48.f4);
            loc48.f4 = (short)(loc48.f4 + (int)(S2 *)v16);
        } while (v26.i < (this->f1c - (int)p1 + this->f24));
    }
    loc32.fc = (int)p1 + this->f1c;
    loc40.f0 = 0;
    loc48.f0 = this->f18;
    loc48.f4 = loc32.fc;
    if (loc48.f4 < (this->f1c - (int)p1 + this->f24)) {
        do {
            this->fn_00402440(v8, v4, v5, &loc40, &loc48, &loc32);
            loc48.f4 = (v29 = loc48.f4) + (int)(S2 *)v16;
        } while (v30 < (this->f1c - (int)p1 + this->f24));
        p1 = p1;
    }
    loc48.f0 = loc32.f8;
    loc40.f0 = 0x20;
    loc32.fc = v32 + (int)p1;
    loc48.f4 = loc32.fc;
    loc32.f8 = this->f18 + this->f20 - 0x10;
    if (loc48.f4 < (this->f1c - (int)p1 + this->f24)) {
        do {
            v3 = loc48.f4;
            this->fn_00402440(v8, v4, v5, &loc40, &loc48, &loc32);
            loc48.f4 = v34;
        } while (v34 < (this->f1c - (int)p1 + this->f24));
        p1 = p1;
    }
    for (loc32.f8 = v37 = this->f18 + 0x10, (loc48.f0 = v37, (loc32.f4 = p1, loc48.f4 = this->f1c)); loc48.f0 < (this->f18 + this->f20 - 0x10); loc48.f0 += 0x10) {
        this->fn_00402440(v8, v4, v5, &loc40, &loc48, &loc32);
    }
    for (v16 = this->f18, (loc40.f4 = (S2 *)(v16 += (int)p1), (loc48.f4 = this->f24 - (int)p1 + this->f1c, loc48.f0 = v41 = this->f18 + 0x10)); loc48.f0 < (this->f20 + this->f18 - 0x10); loc48.f0 += 0x10) {
        this->fn_00402440(v8, v4, v5, &loc40, &loc48, &loc32);
    }
    loc48.f0 = this->f18;
    loc40.f4 = 0;
    loc40.f0 = 0;
    this->fn_00402440(v8, v4, v5, &loc40, &loc48, &loc32);
    loc48.f4 = this->f1c;
    this->fn_00402440(v8, v4, v5, &loc40, &loc48, &loc32);
    loc40.f0 = 0x20;
    loc48.f4 = this->f1c;
    loc40.f4 = (S2 *)this->f18;
    loc48.f0 = this->f18;
    this->fn_00402440(v8, v4, v5, &loc40, &loc48, &loc32);
    loc48.f4 = this->f24 - (int)p1 + this->f1c;
    loc40.f4 = (S2 *)this->f18;
    loc48.f0 = this->f18 + this->f20 - (v0 = 0x10);
    this->fn_00402440(v8, v4, v5, &loc40, &loc48, &loc32);
    v43 = this->f1c;
    loc16.f0 = this->f18;
    loc16.f4 = v43;
    loc16.f8 = this->f18 + this->f20;
    InvalidateRect(g_00430af4->fd0->f1c, &loc16, 0);
    loc16.fc = this->f24 + v43;
    UpdateWindow(g_00430af4->fd0->f1c);
    ((S4 *)((int)g_00430af4->fd0 + 0x3c))->fn_00402b30();
    v12 = (S3 *)1;
out:
    return v12;
}
