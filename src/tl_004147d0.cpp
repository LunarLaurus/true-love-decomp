// 0x004147d0 MATCH flags=/O1 size=13
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutGetNumDevs(void);

int fn_004147d0()
{
    return waveOutGetNumDevs() != 0;
}
