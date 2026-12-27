// 0x00406af0 MATCH flags=/O2 size=21
// SYMBOL: ?fn_00406af0@S@@QAEXXZ
extern "C" __declspec(dllimport) int __stdcall WinHelpA(void*, const char*, unsigned int, unsigned long);
extern "C" const char* g_0042f278;
struct S { int unk0[7]; void* m_hWnd; void fn_00406af0(); };
void S::fn_00406af0() { WinHelpA(m_hWnd, g_0042f278, 3, 0); }
