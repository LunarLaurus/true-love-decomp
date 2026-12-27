// 0x0042608e MATCH flags=/O1 size=20
extern "C" __declspec(dllimport) int __stdcall LocalFree(int);

void __stdcall fn_0042608e(int p1)
{
    if (p1) {
        LocalFree(p1);
    }
}
