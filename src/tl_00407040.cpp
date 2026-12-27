// 0x00407040 MATCH flags=/O2 size=121
// SYMBOL: ?fn_00407040@S@@QAEXXZ
struct Status { unsigned long callback; unsigned long result; unsigned long item; unsigned long track; };
struct Seek { unsigned long callback; unsigned long to; };
extern "C" __declspec(dllimport) unsigned long __stdcall mciSendCommandA(unsigned int, unsigned int, unsigned long, void*);
struct S
{
    int enabled;
    unsigned int device;
    unsigned long end;
    int fc;
    int f10;
    char pad[0x10c];
    int track;
    void fn_00406fc0(int);
    void fn_00407040();
};

void S::fn_00407040()
{
    if (enabled && device && fc && f10)
    {
        Status status;
        status.item = 2;
        if (!mciSendCommandA(device, 0x814, 0x100, &status) && status.result >= end)
        {
            Seek seek;
            mciSendCommandA(device, 0x807, 0x100, &seek);
            fn_00406fc0(track);
        }
    }
}
