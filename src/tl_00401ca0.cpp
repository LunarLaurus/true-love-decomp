// 0x00401ca0 OPEN flags=/O2 size=1231
// GATE: size differs: the object's function "?fn_00401ca0@S5@@QAEPAUS3@@PAUS2@@@Z" is 1200 bytes, declared 1231; DISTANCE order=236 size=31 slots=2 regs_local=46 regs_eval=74 bytes=1071
// OPEN: the closest spelling Reddington `search` found, at distance 759.3 (lower is closer). Names and types are guesses.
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
struct S1 { int f0; };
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
struct S13 { int unk0[1060]; int f1090; };
extern S11 *g_00430af4;
extern "C" __declspec(dllimport) S3 *__stdcall GlobalLock(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S10 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

S3 *S5::fn_00401ca0(S2 *p1)
{
    S6 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S1 *v9;
    S3 *v10;
    S2 *v11;
    S2 *v14;
    int v16;
    int v17;
    int v20;
    int v21;
    int v23;
    int v25;
    int v26;
    int v28;
    int v29;
    int v30;
    int v32;
    int v33;
    int v34;
    int v36;
    int v37;
    int v39;
    S2 *v40;
    int v41;
    int v42;
    int v43;
    S7 loc48;
    S8 loc40;
    S9 loc32;
    S10 loc16;

    if (this->f28 != 0) {
        if (!this->f2c) {
            if (g_00430af4->fd4->f1090 != 0) {
                if (this->f38 != 0) {
                    goto L00401cfb;
                }
                return 0;
            }
            if (this->f34 != 0) {
                goto L00401cfb;
            }
            return 0;
        }
        return 0;
    }
    return 0;
L00401cfb:
    v10 = GlobalLock(this->f30);
    if (v10 != 0) {
        this->f2c = 1;
        v1 = p1->f4;
        v2 = p1->f8;
        v3 = v1->f8;
        v4 = v1->f4;
        v5 = -v3;
        v40 = 0;
        if (this->f24 <= 0) {
            goto L00401d80;
        }
        v14 = 0;
        do {
            p1 = 0;
            if (this->f20 <= 0) {
                goto L00401d74;
            }
            v9 = (S1 *)((this->f1c + (int)v14) * v4 + this->f18 + v2);
            for (;;) {
                v10->f0 = v9->f0;
                v11 = (S2 *)((int)p1 + 4);
                v10 = (S3 *)((int)v10 + 4);
                p1 = v11;
                if ((int)v11 >= this->f20) {
                    break;
                }
                v9 = (S1 *)((int)v9 + 4);
            }
            v14 = v40;
L00401d74:
            v14 = (S2 *)((int)v14 + 1);
            v40 = v14;
        } while ((int)v14 < this->f24);
L00401d80:
        GlobalUnlock(this->f30);
        if (g_00430af4->fd4->f1090 != 0) {
            v16 = 0x10;
            v17 = 0x10;
L00401db3:
            v40 = (S2 *)(int)(short)v16;
            loc32.f4 = v40;
            p1 = (S2 *)(int)(short)v17;
            v20 = this->f1c;
            loc32.f0 = 0x10;
            loc40.f0 = 0x10;
            v21 = (int)p1 + v20;
            p1 = p1;
            loc40.f4 = p1;
            loc48.f4 = v21;
            if (v21 >= (v20 - (int)p1 + this->f24)) {
                goto L00401e52;
            }
            do {
                v23 = this->f18;
                loc48.f0 = v23 + 0x10;
                if (loc48.f0 >= (v23 + this->f20 - 0x10)) {
                    goto L00401e38;
                }
                do {
                    this->fn_00402440(v2, v4, v5, &loc40, &loc48, &loc32);
                    loc48.f0 += 0x10;
                } while (loc48.f0 < (this->f18 + this->f20 - 0x10));
                p1 = p1;
L00401e38:
                v25 = loc48.f4;
                v26 = v25 + (int)v40;
                loc48.f4 = v26;
            } while (v26 < (this->f1c - (int)p1 + this->f24));
L00401e52:
            v28 = this->f1c;
            loc40.f0 = 0;
            loc32.fc = (int)p1 + v28;
            loc48.f0 = this->f18;
            loc48.f4 = loc32.fc;
            if (loc48.f4 >= (v28 - (int)p1 + this->f24)) {
                goto L00401eb9;
            }
            do {
                this->fn_00402440(v2, v4, v5, &loc40, &loc48, &loc32);
                v29 = loc48.f4;
                v30 = v29 + (int)v40;
                loc48.f4 = v30;
            } while (v30 < (this->f1c - (int)p1 + this->f24));
            p1 = p1;
L00401eb9:
            loc40.f0 = 0x20;
            v32 = this->f1c;
            loc32.f8 = this->f18 + this->f20 - 0x10;
            loc32.fc = (int)p1 + v32;
            loc48.f0 = loc32.f8;
            loc48.f4 = loc32.fc;
            if (loc48.f4 >= (v32 - (int)p1 + this->f24)) {
                goto L00401f2f;
            }
            do {
                this->fn_00402440(v2, v4, v5, &loc40, &loc48, &loc32);
                v33 = loc48.f4;
                v34 = v33 + (int)v40;
                loc48.f4 = v34;
            } while (v34 < (this->f1c - (int)p1 + this->f24));
            p1 = p1;
L00401f2f:
            loc40.f0 = 0x10;
            v36 = this->f18;
            loc40.f4 = 0;
            loc32.f4 = p1;
            v37 = v36 + 0x10;
            loc32.f8 = v37;
            loc48.f0 = v37;
            loc48.f4 = this->f1c;
            if (loc32.f8 >= (v36 + this->f20 - 0x10)) {
                goto L00401f9c;
            }
            do {
                this->fn_00402440(v2, v4, v5, &loc40, &loc48, &loc32);
                loc48.f0 += 0x10;
            } while (loc48.f0 < (this->f18 + this->f20 - 0x10));
L00401f9c:
            v39 = this->f18;
            v40 = (S2 *)((int)v40 + (int)p1);
            loc40.f4 = v40;
            v41 = v39 + 0x10;
            loc48.f4 = this->f24 - (int)p1 + this->f1c;
            loc48.f0 = v41;
            if (v41 >= (v39 + this->f20 - 0x10)) {
                goto L00401fff;
            }
            do {
                this->fn_00402440(v2, v4, v5, &loc40, &loc48, &loc32);
                loc48.f0 += 0x10;
            } while (loc48.f0 < (this->f18 + this->f20 - 0x10));
L00401fff:
            loc40.f0 = 0;
            loc40.f4 = 0;
            loc48.f0 = this->f18;
            loc48.f4 = this->f1c;
            this->fn_00402440(v2, v4, v5, &loc40, &loc48, &loc32);
            loc40.f0 = 0x20;
            loc40.f4 = 0;
            loc48.f4 = this->f1c;
            loc48.f0 = this->f18 + this->f20 - 0x10;
            this->fn_00402440(v2, v4, v5, &loc40, &loc48, &loc32);
            loc40.f4 = v40;
            loc40.f0 = 0;
            loc48.f0 = this->f18;
            loc48.f4 = this->f24 - (int)p1 + this->f1c;
            this->fn_00402440(v2, v4, v5, &loc40, &loc48, &loc32);
            loc40.f4 = v40;
            loc40.f0 = 0x20;
            loc48.f4 = this->f24 - (int)p1 + this->f1c;
            loc48.f0 = this->f18 + this->f20 - 0x10;
            this->fn_00402440(v2, v4, v5, &loc40, &loc48, &loc32);
            v42 = this->f18;
            v43 = this->f1c;
            loc16.f0 = v42;
            loc16.f4 = v43;
            loc16.fc = this->f24 + v43;
            loc16.f8 = v42 + this->f20;
            InvalidateRect(g_00430af4->fd0->f1c, &loc16, 0);
            UpdateWindow(g_00430af4->fd0->f1c);
            ((S4 *)((int)g_00430af4->fd0 + 0x3c))->fn_00402b30();
            return (S3 *)1;
        }
        v16 = 0x14;
        v17 = 0xa;
        goto L00401db3;
    }
    return v10;
}
