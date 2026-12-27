// 0x00406200 OPEN flags=/O2 size=237
// GATE: size differs: the object's function "?fn_00406200@S1@@QAEHXZ" is 240 bytes, declared 237 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=27 size=3 slots=0 regs_local=2 regs_eval=15 bytes=180
// OPEN: the closest spelling Reddington `search` found, at distance 91.6 (lower is closer). Names and types are guesses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[68]; int f110; int fn_00406200(void); int fn_0041df4f(int); int fn_0041ea6c(int, int, int, int, int, int, int, int, int, int, int); };
struct S2 { int f0; int f4; int f8; };
extern unsigned char g_00430ac4;
extern int g_00430adc;
extern int g_00430ae8;
extern int g_00430aec;
int __stdcall fn_0041f108(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall AdjustWindowRect(S2 *, int, int);
extern "C" __declspec(dllimport) int __stdcall GetStockObject(int, int);

int S1::fn_00406200(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    S2 loc12;

    v1 = fn_0041f108(0x2000, g_00430aec, GetStockObject(4, g_00430ae8), v0);
    this->f110 = -0x6f360000;
    loc12.f0 = 0;
    loc12.f4 = 0;
    loc12.f8 = 0x280;
    v2 = 0x1e0;
    if (g_00430ac4 & 1) {
        this->f110 = -0x6f350000;
    }
    AdjustWindowRect(&loc12, this->f110, 0);
    v3 = this->fn_0041ea6c(0, v1, g_00430adc, this->f110, 0, 0, loc12.f8 - loc12.f0, v2 - loc12.f4, 0, 0, 0);
    if (v3 == 0) {
        return v3;
    }
    if (g_00430ac4 & 1) {
        this->fn_0041df4f(3);
        return 1;
    }
    this->fn_0041df4f(5);
    return 1;
}
