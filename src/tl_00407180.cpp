// 0x00407180 MATCH flags=/O2 size=101
// SYMBOL: ?fn_00407180@S@@QAEXH@Z
struct Seek { unsigned long callback; unsigned long to; };
extern "C" __declspec(dllimport) unsigned long __stdcall mciSendCommandA(unsigned int, unsigned int, unsigned long, void*);
struct S
{
    int enabled;
    unsigned int device;
    int f8;
    int fc;
    char pad[0x110];
    int track;
    void fn_00406fc0(int);
    void fn_00407180(int);
};

void S::fn_00407180(int pause)
{
    if (enabled && fc)
    {
        if (pause)
            mciSendCommandA(device, 0x809, 0, &pause);
        else
        {
            Seek seek;
            mciSendCommandA(device, 0x807, 0x100, &seek);
            fn_00406fc0(track);
        }
    }
}
