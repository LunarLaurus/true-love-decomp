// 0x0042280b MATCH flags=/O2 size=119
extern int g_004283b0;
int __stdcall fn_004226db(int, int);
extern "C" __declspec(dllimport) int GetDesktopWindow(void);
extern "C" __declspec(dllimport) int GetFocus(void);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongA(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void __stdcall fn_0042280b(int p1)
{
    int v0 = GetFocus();

    if (!v0) {
        return;
    }
    if (v0 != p1) {
        if (((fn_004226db(v0, 3) == 0) && (((v0 = GetParent(v0)) == p1) || !fn_004226db(v0, 2))) || (p1 && (0x40000000 & GetWindowLongA(p1, -0x10)) && (GetParent(p1) == GetDesktopWindow()))) {
            return;
        }
        SendMessageA(v0, 0x14f, 0, 0);
    }
}
