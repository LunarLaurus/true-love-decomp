// 0x0041faff MATCH flags=/O1 size=121
extern int g_004282f0;
int __stdcall fn_0041e52b(int);
int __stdcall fn_0041e552(int);
extern "C" __declspec(dllimport) int __stdcall GetDlgItem(int, int);
extern "C" __declspec(dllimport) int __stdcall GetTopWindow(int);
extern "C" __declspec(dllimport) int __stdcall GetWindow(int, int);

int __stdcall fn_0041faff(int p1, int p2, int p3)
{
    int v3;
    int v1;
    int v4;
    int v2;
    int v0 = GetDlgItem(p1, p2);

    if (v0) {
        if (GetTopWindow(v0) && ((v1 = fn_0041faff(v0, p2, p3)) != 0)) {
            return v1;
        }
        if (p3 == 0) {
            return fn_0041e52b(v0);
        }
        if ((v2 = fn_0041e552(v0)) != 0) {
            return v2;
        }
    }
    for (v3 = GetTopWindow(p1); ; v3 = GetWindow(v3, 2)) {
        if (!v3) {
            return 0;
        }
        if ((v4 = fn_0041faff(v3, p2, p3)) != 0) {
            return v4;
        }
    }
    return 0;
}
