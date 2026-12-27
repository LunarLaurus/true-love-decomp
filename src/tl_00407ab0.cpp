// 0x00407ab0 OPEN flags=/O2 size=236
// GATE: size differs: the object's function "?fn_00407ab0@S3@@QAEXXZ" is 272 bytes, declared 236 (if the 36 extra bytes are the file's own static init and exit code, declare behind=36 on the header line); DISTANCE order=55 size=36 slots=0 regs_local=4 regs_eval=13 bytes=165
// OPEN: the closest spelling Reddington `search` found, at distance 174.2 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int unk28; int unk2c; int f30; void fn_00407ab0(void); };
struct S4 { int unk0[52]; S5 *fd0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; };
struct S6 { int unk0; S8 *f4; int f8; };
struct S7 { int f0; int f4; int f8; int fc; };
struct S8 { int unk0; int f4; };
extern S4 *g_00430af4;
extern "C" __declspec(dllimport) S2 *__stdcall GlobalLock(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S7 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S3::fn_00407ab0(void)
{
    S2 *v0;
    S4 *v1;
    S5 *v2;
    S6 *v3;
    int v4;
    int v5;
    int v7;
    S1 *v8;
    int v11;
    int v12;
    int v16;
    int v17;
    S7 loc16;

    v0 = GlobalLock(this->f30);
    if (!v0) {
        goto L00407b97;
    }
    v1 = g_00430af4;
    v2 = v1->fd0;
    v3 = v2->fbd8;
    v4 = v3->f8;
    v5 = v3->f4->f4;
    for (v7 = 0; v7 < this->f24; v7 = v7 + 1) {
        if (this->f20 <= 0) {
            goto L00407b2f;
        }
        v8 = (S1 *)((this->f1c + v7) * v5 + this->f18 + v4);
        v12 = 0;
        for (;;) {
            v11 = v0->f0;
            v0->f0 = v8->f0;
            v8->f0 = v11;
            v12 = v12 + 4;
            v0 = (S2 *)((int)v0 + 4);
            if (v12 >= this->f20) {
                break;
            }
            v8 = (S1 *)((int)v8 + 4);
        }
L00407b2f:
        ;
    }
    GlobalUnlock(this->f30);
    v16 = this->f18;
    v17 = this->f1c;
    loc16.f0 = v16;
    loc16.f8 = this->f20 + v16;
    loc16.f4 = v17;
    loc16.fc = this->f24 + v17;
    InvalidateRect(g_00430af4->fd0->f1c, &loc16, 0);
    UpdateWindow(g_00430af4->fd0->f1c);
L00407b97:
    ;
}
