// 0x004226db MATCH flags=/O1 size=74
extern "C" __declspec(dllimport) long __stdcall GetWindowLongA(void *, int);
extern "C" __declspec(dllimport) int __stdcall GetClassNameA(void *, char *, int);
extern "C" __declspec(dllimport) int __stdcall lstrcmpiA(const char *, const char *);

extern char g_00429d28[];
int __stdcall fn_004226db(void *window, unsigned int style)
{
    if (window == 0)
        return 0;
    if ((unsigned int)(GetWindowLongA(window, -16) & 0xf) != style)
        return 0;
    char name[10];
    GetClassNameA(window, name, 10);
    return lstrcmpiA(name, g_00429d28) == 0;
}
