// 0x00410130 MATCH flags=/O2 size=89
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[2310]; int f2438; int unk243c; int unk2440; int unk2444; unsigned int f2448; int fn_00410130(int, int); int fn_0041fbf5(int, int, int, int); };
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);

int S1::fn_00410130(int p1, int p2)
{
    this->fn_0041fbf5(0, -p1, p2, p2);
    this->f2448 -= p1;
    UpdateWindow(this->f1c);
    return !((-this->f2448 != this->f2438) && this->f2448);
}
