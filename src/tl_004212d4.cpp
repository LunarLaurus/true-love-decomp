// 0x004212d4 MATCH flags=/O1 size=88
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int fc; int unk10; int unk14; int f18; int f1c; int unk20[18]; int f68; void fn_004212d4(void); };
extern int g_004280bc;
extern int g_00428440;
int fn_00426891(void);
int fn_004268c1(void);
extern "C" __declspec(dllimport) int __stdcall GetDC(int);
extern "C" __declspec(dllimport) int __stdcall GetDeviceCaps(int, int);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(int, int);

void S1::fn_004212d4(void)
{
    int v0;

    this->f8 = GetSystemMetrics(0xb);
    this->fc = GetSystemMetrics(0xc);
    if (this->f68) {
        fn_00426891();
        goto L004212ff;
    }
    fn_004268c1();
L004212ff:
    this->f18 = GetDeviceCaps(v0 = GetDC(0), 0x58);
    this->f1c = GetDeviceCaps(v0, 0x5a);
    ReleaseDC(0, v0);
}
