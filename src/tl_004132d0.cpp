// 0x004132d0 OPEN flags=/O2 size=213
// GATE: size differs: the object's function "?fn_004132d0@S1@@QAEXHHH@Z" is 224 bytes, declared 213 (if the 11 extra bytes are the file's own static init and exit code, declare behind=11 on the header line); DISTANCE order=29 size=11 slots=0 regs_local=0 regs_eval=0 bytes=75
// OPEN: the closest spelling Reddington `search` found, at distance 34.2 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[750]; int fbd8; int unkbdc[15]; S5 *fc18; int unkc1c[770]; int f1824; int unk1828[771]; int f2434; int f2438; char f243c; char unk243d; short unk243e; int f2440; int f2444; int f2448; int f244c; int f2450; int f2454; void fn_004132d0(int, int, int); };
struct S2 { int f0; int f4; };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int f0; int unk4; int unk8; int unkc; };
struct S5 { int fn_00403110(S4 *, S2 *, int, S3 *); };
extern int g_00430af0;
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

void S1::fn_004132d0(int p1, int p2, int p3)
{
    S3 loc32;
    S2 loc40;
    S4 loc16;

    loc32.f0 = 0;
    loc32.f4 = 0;
    loc32.f8 = 0x280;
    loc32.fc = 0x190;
    loc40.f0 = 0;
    loc40.f4 = 0;
    this->fc18->fn_00403110(&loc16, &loc40, this->fbd8, &loc32);
    this->f244c = g_00430af0;
    this->f2438 = p2;
    if ((unsigned char)p1 < 4) {
        this->f2440 = p3;
    } else {
        this->f2440 = 1;
    }
    this->f2444 = 0;
    this->f2448 = 0;
    this->f2450 = -1;
    this->f2454 = -1;
    this->f243c = 0;
    this->f2434 = 0xff & p1;
    this->f1824 = 0;
    InvalidateRect(this->f1c, 0, 0);
    UpdateWindow(this->f1c);
}
