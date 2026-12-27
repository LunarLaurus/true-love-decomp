// 0x00408600 OPEN flags=/O2 size=172
// GATE: size differs: the object's function "?fn_00408600@S3@@QAEXXZ" is 176 bytes, declared 172 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=23 size=4 slots=0 regs_local=10 regs_eval=12 bytes=117
// OPEN: the closest spelling Reddington `search` found, at distance 80.7 (lower is closer). Names and types are guesses.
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
struct S3 { int unk0[21]; S2 *f54; int f58; int f5c; void fn_00408600(void); };
struct S4 { int unk0[52]; S5 *fd0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; S6 *fbd8; };
struct S6 { int unk0; S7 *f4; int f8; };
struct S7 { int unk0; int f4; };
struct S8 { int f0; int f4; int f8; int fc; };
extern S4 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, S8 *, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S3::fn_00408600(void)
{
    S4 *v0;
    S5 *v1;
    S6 *v2;
    S7 *v3;
    int v4;
    int v5;
    int v7;
    S1 *v8;
    S2 *v10;
    S2 *v11;
    int v12;
    int v14;
    int v15;
    S8 loc16;

    v0 = g_00430af4;
    v1 = v0->fd0;
    v2 = v1->fbd8;
    v3 = v2->f4;
    v4 = v2->f8;
    v5 = v3->f4;
    v11 = this->f54;
    for (v7 = 0; v7 < 0x10; v7 = v7 + 1) {
        v8 = (S1 *)((this->f5c + v7) * v5 + this->f58 + v4);
        v10 = v11;
        for (v12 = 4; v12 != 0; v12 = v12 - 1, v8 = (S1 *)((int)v8 + 4), v10 = v11) {
            v11 = (S2 *)((int)v10 + 4);
            v8->f0 = v10->f0;
        }
    }
    v14 = this->f58;
    v15 = this->f5c;
    loc16.f0 = v14;
    loc16.f4 = v15;
    loc16.f8 = v14 + 0x10;
    loc16.fc = v15 + 0x10;
    InvalidateRect(g_00430af4->fd0->f1c, &loc16, 0);
    UpdateWindow(g_00430af4->fd0->f1c);
}
