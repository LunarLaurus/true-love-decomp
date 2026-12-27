// 0x004148f0 OPEN flags=/O2 size=209
// OPEN: first difference: size differs. The early return of 1 sits last here and first in the target.
// DISTANCE order=12 size=4 slots=0 regs_local=0 regs_eval=0 bytes=154
// Tried: search; nested, goto and guard forms of the exits. The wave calls are __stdcall.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int unk8; int unkc; int f10; S2 *f14; int f18; int fn_004148f0(void); int fn_00414b00(void); int fn_00414b20(void); };
struct S2 { int f0; int f4; };
extern "C" __declspec(dllimport) int __stdcall GlobalAlloc(int, int);
extern "C" __declspec(dllimport) int __stdcall GlobalFree(int);
extern "C" __declspec(dllimport) S2 *__stdcall GlobalLock(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int __stdcall waveOutPrepareHeader(int, S2 *, int);
extern "C" __declspec(dllimport) int __stdcall waveOutWrite(int, S2 *, int);

int S1::fn_004148f0(void)
{
    int v0;

    if (this->f0 != 0) {
        if (this->f18) {
            return 0;
        }
        if (this->f4 == 0) {
            return 0;
        }
        v0 = GlobalAlloc(0x2042, 0x20);
        this->f10 = v0;
        if (v0 == 0) {
            return v0;
        }
        this->f14 = GlobalLock(v0);
        if (this->f14 == 0) {
            GlobalFree(this->f10);
            this->f10 = 0;
            return 0;
        }
        this->f14->f0 = this->fn_00414b00();
        this->f14->f4 = this->fn_00414b20();
        if (((short)waveOutPrepareHeader(this->f4, this->f14, 0x20) == 0) && !(short)waveOutWrite(this->f4, this->f14, 0x20)) {
            goto L004149b7;
        }
        GlobalUnlock(this->f10);
        GlobalFree(this->f10);
        this->f10 = 0;
        this->f14 = 0;
        return 0;
    }
    return 1;
L004149b7:
    this->f18 = 1;
    return 1;
}
