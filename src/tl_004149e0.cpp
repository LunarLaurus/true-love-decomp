// 0x004149e0 MATCH flags=/O2 size=132
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutGetVolume(void*, unsigned long*);
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutSetVolume(void*, unsigned long);
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutReset(void*);
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutUnprepareHeader(void*, void*, unsigned int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void*);
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void*);

struct S
{
    int f0;
    void* f4;
    void* f8;
    void* fc;
    void* f10;
    void* f14;
    int f18;
    void fn_004149e0();
};

void S::fn_004149e0()
{
    if (f0)
    {
        if (f18)
        {
            unsigned long volume;
            waveOutGetVolume(f4, &volume);
            waveOutSetVolume(f4, 0);
            f18 = 0;
            waveOutReset(f4);
            waveOutSetVolume(f4, volume);
        }
        if (f14)
        {
            waveOutUnprepareHeader(f4, f14, 32);
            GlobalUnlock(f10);
            GlobalFree(f10);
            f10 = 0;
            f14 = 0;
        }
    }
}
