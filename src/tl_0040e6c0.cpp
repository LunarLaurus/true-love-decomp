// 0x0040e6c0 OPEN flags=/O2 size=176
// GATE: size differs: the object's function "?fn_0040e6c0@S2@@QAEHXZ" is 192 bytes, declared 176 (if the 16 extra bytes are the file's own static init and exit code, declare behind=16 on the header line); DISTANCE order=25 size=16 slots=0 regs_local=0 regs_eval=20 bytes=111
// OPEN: the closest spelling Reddington `search` found, at distance 58.4 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { unsigned char f0; unsigned char f1; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S6 *f10; int unk14[1036]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040e6c0(void); };
struct S3 { int f0; };
struct S4 { int f0; int f4; int unk8; int unkc; };
struct S5 { int unk0[52]; S7 *fd0; };
struct S6 { int fn_0040eef0(S3 *); };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S5 *g_00430af4;
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(int, S4 *);
extern "C" __declspec(dllimport) int SetCursorPos(int, int);

int S2::fn_0040e6c0(void)
{
    S1 *v0;
    S1 *v1;
    S3 loc24;
    S3 loc20;
    S4 loc16;

    v0 = this->f1054;
    v1 = (S1 *)((int)v0 + 2);
    *(char *)((char *)&loc24 + 1) = v0->f0;
    *(char *)&loc24 = *(char *)((char *)v1 - 1);
    this->f1054 = v1;
    loc20.f0 = *(int *)&loc24 & 0xffff;
    *(char *)((char *)&loc24 + 1) = v1->f0;
    *(char *)&loc24 = v1->f1;
    *(int *)&loc24 &= 0xffff;
    this->f10->fn_0040eef0(&loc20);
    this->f10->fn_0040eef0(&loc24);
    GetWindowRect(g_00430af4->fd0->f1c, &loc16);
    SetCursorPos(loc16.f0 + loc20.f0, loc16.f4 + loc24.f0);
    this->f1044 = -1;
    return 1;
}
