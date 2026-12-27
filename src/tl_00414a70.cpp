// 0x00414a70 OPEN flags=/O1 size=102
// GATE: size differs: the object's function "?fn_00414a70@S1@@QAEXXZ" is 107 bytes, declared 102 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=16 size=5 slots=0 regs_local=0 regs_eval=0 bytes=57
// OPEN: the closest spelling Reddington `search` found, at distance 69.0 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20; void fn_00414a70(void); };
extern int g_00428478;
extern int g_004284a0;
extern "C" __declspec(dllimport) int __stdcall GlobalFree(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int waveOutClose(int);
extern "C" __declspec(dllimport) int waveOutReset(int);

void S1::fn_00414a70(void)
{
    int v0;
    int v1;

L00414a70:
    if (!this->f0) {
        goto L00414ad3;
    }
L00414a7a:
    v0 = this->f4;
    if (!v0) {
        goto L00414aab;
    }
L00414a81:
    if (!waveOutClose(v0)) {
        goto L00414aa7;
    }
L00414a8f:
L00414a96:
    waveOutReset(this->f4);
    if (waveOutClose(this->f4) != 0) {
        goto L00414a96;
    }
L00414aa6:
L00414aa7:
    this->f4 = 0;
L00414aab:
    if (!this->fc) {
        goto L00414abd;
    }
L00414ab0:
    GlobalUnlock(this->f8);
    this->fc = 0;
L00414abd:
    if (this->f20 != 0) {
        goto L00414ad0;
    }
L00414ac2:
    v1 = this->f8;
    if (!v1) {
        goto L00414ad3;
    }
L00414ac9:
    GlobalFree(v1);
L00414ad0:
    this->f8 = 0;
L00414ad3:
    return;
}
