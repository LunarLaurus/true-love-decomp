// 0x004268e3 MATCH flags=/O1 size=155
extern "C" __declspec(dllimport) unsigned long __stdcall GetVersion(void);
extern "C" __declspec(dllimport) unsigned long __stdcall GetProcessVersion(unsigned long);
extern "C" __declspec(dllimport) void *__stdcall LoadCursorA(void *, const char *);

struct AuxData {
    char pad0[0x10]; int x2, y2; char pad18[0xc]; int f24; char pad28[0x14]; void *wait, *arrow; int f44; char pad48[8]; void *f50;
    int version; int win32s; int win4; int notWin4; int smCaption; int marked4;
    void fn_004212d4(); void fn_00421290();
    AuxData *fn_004268e3();
};
AuxData *AuxData::fn_004268e3()
{
    unsigned long v = GetVersion();
    version = ((int)(unsigned char)v << 8) + (unsigned char)((unsigned short)v >> 8);
    win32s = (int)(v >> 31);
    win4 = (unsigned char)v >= 4;
    notWin4 = 1 - win4;
    smCaption = win4;
    marked4 = 0;
    if (win4)
        marked4 = GetProcessVersion(0) >= 0x40000;
    fn_004212d4();
    f24 = 0;
    fn_00421290();
    wait = LoadCursorA(0, (const char *)0x7f02);
    arrow = LoadCursorA(0, (const char *)0x7f00);
    f50 = 0;
    f44 = 0;
    y2 = x2 = (win4 != 0) + 1;
    return this;
}
