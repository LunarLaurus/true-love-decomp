// 0x004148f0 MATCH flags=/O2 size=209
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; unsigned int f4; int unk8; int unkc; int f10; S2 *f14; int f18; int fn_004148f0(void); int fn_00414b00(void); int fn_00414b20(void); };
struct S2 { int f0; int f4; };
// The gate needs --symbols tables/eh_symbols.toml for this file.
extern "C" __declspec(dllimport) int __stdcall GlobalAlloc(int, int);
extern "C" __declspec(dllimport) int __stdcall GlobalFree(int);
extern "C" __declspec(dllimport) S2 *__stdcall GlobalLock(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int __stdcall waveOutPrepareHeader(int, S2 *, int);
extern "C" __declspec(dllimport) int __stdcall waveOutWrite(int, S2 *, int);

int S1::fn_004148f0(void)
{
    int v0;
    int sent;

    if (this->f0 == 0) {
        return 1;
    }
    if (this->f18) {
        return 0;
    }
    if (this->f4 == 0) {
        return 0;
    }
    this->f10 = v0 = GlobalAlloc(0x2042, 0x20);
    if (v0 == 0) {
        return 0;
    }
    this->f14 = GlobalLock(v0);
    if (this->f14 == 0) {
        GlobalFree(this->f10);
        this->f10 = 0;
        return 0;
    }
    this->f14->f0 = this->fn_00414b00();
    this->f14->f4 = this->fn_00414b20();
    sent = (short)waveOutPrepareHeader(this->f4, this->f14, 0x20) == 0 && !(short)waveOutWrite(this->f4, this->f14, 0x20);
    if (!sent) {
        GlobalUnlock(this->f10);
        GlobalFree(this->f10);
        this->f10 = 0;
        this->f14 = 0;
        return 0;
    }
    this->f18 = 1;
    return 1;
}
