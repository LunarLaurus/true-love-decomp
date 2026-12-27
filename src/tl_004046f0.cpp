// 0x004046f0 OPEN flags=/O2 size=199
// GATE: size differs: the object's function "?fn_004046f0@S2@@QAEXFFHF@Z" is 192 bytes, declared 199; DISTANCE order=27 size=7 slots=0 regs_local=0 regs_eval=0 bytes=107
// OPEN: the closest spelling Reddington `search` found, at distance 68.7 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; int f4; int f8; int fc; };
struct S2 { int unk0[35]; int f8c; int unk90; int unk94; int unk98; unsigned short f9c; unsigned short f9e; int fa0; unsigned short fa4; unsigned short fa6; void fn_004046f0(short, short, int, short); int fn_004047c0(int); int fn_00404920(int, int); };
struct S3 { int f0; int f4; };
struct S4 { int unk0[52]; S5 *fd0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S4 *g_00430af4;
int __stdcall fn_00403930(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S3 *);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S3 *);

void S2::fn_004046f0(short p1, short p2, int p3, short p4)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;
    S3 loc8;

    this->f9c = p1;
    this->f9e = p2;
    this->fa4 = p4;
    this->f8c = 5;
    if (this->fa4) {
        this->fn_004047c0(p3);
        GetCursorPos(&loc8);
        ScreenToClient(g_00430af4->fd0->f1c, &loc8);
        v0 = this->fn_00404920(loc8.f0, loc8.f4);
        this->fa6 = (short)v0;
        if ((short)v0 == -1) {
            goto L004047b0;
        }
        v1 = this->fa0;
        v2 = v0 & 0xffff;
        v3 = v2 * 3;
        v4 = (S1 *)(v1 + v3 * 8);
        fn_00403930(v4->f0, v4->f4, v4->f8, v4->fc);
    }
L004047b0:
    ;
}
