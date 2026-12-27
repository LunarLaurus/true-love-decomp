// 0x00404550 OPEN flags=/O2 size=405
// GATE: size differs: the object's function "?fn_00404550@S1@@QAEHHHHF@Z" is 416 bytes, declared 405 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=33 size=11 slots=0 regs_local=11 regs_eval=25 bytes=279
// OPEN: the closest spelling Reddington `search` found, at distance 94.8 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[40]; int fa0; unsigned short fa4; int fn_00404550(int, int, int, short); int fn_004047c0(int); int fn_00404920(int, int); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int unk4; int unk8; int unkc; };
struct S4 { int unk0[52]; S5 *fd0; S6 *fd4; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S6 { int fn_00409d90(short); };
extern int g_004283fc;
extern int g_00428400;
extern S4 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S3 *);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(S2 *);
extern "C" __declspec(dllimport) int __stdcall GetKeyState(int);
extern "C" __declspec(dllimport) int __stdcall PtInRect(S3 *, int, int);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(int, S2 *);

int S1::fn_00404550(int p1, int p2, int p3, short p4)
{
    int v0;
    int v1;
    int v3;
    unsigned short v4;
    S2 loc24;
    S3 loc16;

    v0 = GetAsyncKeyState(0xd);
    if ((GetAsyncKeyState(0x20) | v0) & 0x8000) {
        p2 = p1;
    } else {
        v1 = GetAsyncKeyState(0x1b);
        if ((GetAsyncKeyState(0x60) | v1) & 0x8000) {
            g_00430af4->fd4->fn_00409d90(p2 & 0xffff);
            return 0;
        }
        GetCursorPos(&loc24);
        ScreenToClient(g_00430af4->fd0->f1c, &loc24);
        GetClientRect(g_00430af4->fd0->f1c, &loc16);
        if (PtInRect(&loc16, loc24.f0, loc24.f4) == 0) {
            return 1;
        }
        if (GetKeyState(1) & 0x8000) {
            v4 = (short)(p1 & 0xffff);
            goto L004046c8;
        }
        if (!(GetKeyState(2) & 0x8000)) {
            goto L00404663;
        }
    }
    g_00430af4->fd4->fn_00409d90(p2 & 0xffff);
    return 0;
L00404663:
    if (p4 == 0) {
        return 1;
    }
    this->fa4 = p4;
    this->fn_004047c0(p3);
    v3 = this->fn_00404920(loc24.f0, loc24.f4);
    if ((short)v3 == -1) {
        return 1;
    }
    v4 = *(short *)((char *)(this->fa0 + (v3 & 0xffff) * 3 * 8) + 20);
L004046c8:
    g_00430af4->fd4->fn_00409d90(v4);
    return 0;
}
