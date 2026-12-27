// 0x00414bb0 MATCH flags=/O2 size=46
// SYMBOL: ?fn_00414bb0@S@@QAEXH@Z
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutPause(void*);
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutRestart(void*);
struct S
{
    int enabled;
    void* device;
    int unk8[4];
    int playing;
    void fn_00414bb0(int);
};

void S::fn_00414bb0(int pause)
{
    if (enabled && playing)
    {
        if (pause)
            waveOutPause(device);
        else
            waveOutRestart(device);
    }
}
