// 0x004232af MATCH flags=/O1 /Ob2 size=5
// SYMBOL: _$E2
extern "C" __declspec(dllimport) unsigned long __stdcall GetVersion();
extern "C" __declspec(dllimport) unsigned int __stdcall RegisterWindowMessageA(const char*);
extern "C" const char g_00429b80[];

unsigned int g_004326c8 = ((GetVersion() & 0x80000000) && (unsigned short)GetVersion() == 4)
    || (!(GetVersion() & 0x80000000) && (unsigned short)GetVersion() == 3)
    ? RegisterWindowMessageA(g_00429b80) : 0;
