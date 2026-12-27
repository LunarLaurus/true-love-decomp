// 0x00413f70 MATCH flags=/O2 size=13
// SYMBOL: ?fn_00413f70@S@@QAEXXZ
extern "C" __declspec(dllimport) int __stdcall EnableWindow(void*, int);
struct S { int unk0[7]; void* m_hWnd; void fn_00413f70(); };
void S::fn_00413f70() { EnableWindow(m_hWnd, 0); }
