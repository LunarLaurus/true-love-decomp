// 0x00414a70 MATCH flags=/O2 size=102
struct S1 { int f0; int f4; int f8; int fc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20; void fn_00414a70(void); };
extern int g_00428478;
extern int g_004284a0;
extern "C" __declspec(dllimport) int __stdcall GlobalFree(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int __stdcall waveOutClose(int);
extern "C" __declspec(dllimport) int __stdcall waveOutReset(int);

void S1::fn_00414a70(void)
{
    if (!f0)
        return;
    if (f4)
    {
        if (waveOutClose(f4))
        {
            do
                waveOutReset(f4);
            while (waveOutClose(f4) != 0);
        }
        f4 = 0;
    }
    if (fc)
    {
        GlobalUnlock(f8);
        fc = 0;
    }
    if (f20)
        f8 = 0;
    else if (f8)
    {
        GlobalFree(f8);
        f8 = 0;
    }
}
