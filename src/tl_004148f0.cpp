// 0x004148f0 OPEN flags=/O2 size=209
// GATE: size differs: the object's function "?fn_004148f0@S1@@QAEHXZ; DISTANCE order=11 size=15 slots=0 regs_local=0 regs_eval=0 bytes=58
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int f10; S2 *f14; int f18; int fn_004148f0(void); int fn_00414b00(void); int fn_00414b20(void); };
struct S2 { int f0; int f4; };
extern "C" __declspec(dllimport) int __stdcall GlobalAlloc(int, int);
extern "C" __declspec(dllimport) int __stdcall GlobalFree(int);
extern "C" __declspec(dllimport) S2 *__stdcall GlobalLock(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) short waveOutPrepareHeader(int, S2 *, int);
extern "C" __declspec(dllimport) short waveOutWrite(int, S2 *, int);

int S1::fn_004148f0(void)
{
    int v1;
    int v2;

    if (this->f0 == 0) {
        return 1;
    }
    if (this->f18) {
        return 0;
    }
    if (this->f4 == 0) {
        return 0;
    }
    this->f10 = v2 = GlobalAlloc(0x2042, 0x20);
    if (v2 == 0) {
        return v2;
    }
    this->f14 = GlobalLock(v2);
    if (this->f14 == 0) {
        GlobalFree(this->f10);
        this->f10 = 0;
        return 0;
    }
    this->f14->f0 = this->fn_00414b00();
    this->f14->f4 = this->fn_00414b20();
    if (v1 = !((waveOutPrepareHeader(this->f4, this->f14, 0x20) == 0) && !waveOutWrite(this->f4, this->f14, 0x20))) {
        GlobalFree(this->f10);
        GlobalUnlock(this->f10);
        this->f10 = 0;
        this->f14 = 0;
        return 0;
    }
    this->f18 = 1;
    return 1;
}
