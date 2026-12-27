// 0x00414be0 MATCH flags=/O2 size=148
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutOpen(void **, unsigned int, const void *, unsigned long, unsigned long, unsigned long);
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutGetVolume(void *, unsigned long *);
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutSetVolume(void *, unsigned long);
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutClose(void *);
extern "C" __declspec(dllimport) unsigned int __stdcall waveOutReset(void *);

#pragma pack(push, 1)
struct Format { unsigned short tag, channels; unsigned long samples, rate; unsigned short align, bits, extra; };
#pragma pack(pop)
struct Wave { int present; char pad4[0x18]; unsigned long volume; void fn_00414be0(); void fn_00414c80(); };
void Wave::fn_00414be0()
{
    if (!present)
        return;
    Format format;
    format.tag = 1;
    format.channels = 1;
    format.samples = 1;
    format.rate = 1;
    format.align = 1;
    format.bits = 8;
    format.extra = 0;
    void *device;
    if (waveOutOpen(&device, (unsigned int)-1, &format, 0, 0, 0))
        return;
    waveOutGetVolume(device, &volume);
    while (waveOutClose(device))
        waveOutReset(device);
}
