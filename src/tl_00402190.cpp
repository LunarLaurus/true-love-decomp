// 0x00402190 OPEN flags=/O2 size=276
// GATE: size differs: the object's function "?fn_00402190@S4@@QAEHPAUS5@@@Z" is 304 bytes, declared 276 (if the 28 extra bytes are the file's own static init and exit code, declare behind=28 on the header line); DISTANCE order=41 size=28 slots=0 regs_local=2 regs_eval=7 bytes=160
// OPEN: the closest spelling Reddington `search` found, at distance 96.0 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int fn_00402b30(void); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int fn_00402190(S5 *); };
struct S5 { int unk0; S6 *f4; S5 *f8; };
struct S6 { int unk0; int f4; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int unk0[52]; S9 *fd0; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S8 *g_00430af4;
extern "C" __declspec(dllimport) S2 *__stdcall GlobalLock(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S4::fn_00402190(S5 *p1)
{
    S2 *v0;
    S6 *v1;
    int v2;
    int v4;
    S1 *v5;
    int v6;
    int v12;
    int v13;
    S7 loc16;

    if (this->f28 == 0) {
        return 0;
    }
    if (this->f2c == 0) {
        return 0;
    }
    v0 = GlobalLock(this->f30);
    if (v0 == 0) {
        return 0;
    }
    this->f2c = 0;
    v1 = p1->f4;
    v2 = v1->f4;
    p1 = p1->f8;
    if (this->f24 > 0) {
        v4 = 0;
        do {
            if (this->f20 <= 0) {
            } else {
                v5 = (S1 *)((this->f1c + v4) * v2 + (int)p1 + this->f18);
                v6 = 0;
L00402208:
                v6 = v6 + 4;
                v5->f0 = v0->f0;
                v0 = (S2 *)((int)v0 + 4);
                if (v6 < this->f20) {
                    v5 = (S1 *)((int)v5 + 4);
                    goto L00402208;
                }
            }
            v4 += 1;
        } while (v4 < this->f24);
    }
    GlobalUnlock(this->f30);
    v12 = this->f18;
    v13 = this->f1c;
    loc16.f0 = v12;
    loc16.f8 = this->f20 + v12;
    loc16.f4 = v13;
    UpdateWindow(g_00430af4->fd0->f1c);
    InvalidateRect(g_00430af4->fd0->f1c, &loc16, 0);
    loc16.fc = this->f24 + v13;
    ((S3 *)((int)g_00430af4->fd0 + 0x3c))->fn_00402b30();
    return 1;
}
