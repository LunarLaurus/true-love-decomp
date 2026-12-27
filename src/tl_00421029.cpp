// 0x00421029 MATCH flags=/O1 size=86
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char *);

short __stdcall fn_0041c42c(const char *path, char *title, unsigned short max);
unsigned int __stdcall fn_00426ccc(const char *path, char *title, unsigned int max);
unsigned int __stdcall fn_00421029(const char *path, char *title, unsigned int max)
{
    char temp[260];
    char *out = title;
    if (out == 0) {
        out = temp;
        max = 260;
    }
    if (fn_0041c42c(path, out, (unsigned short)max) != 0)
        return fn_00426ccc(path, title, max);
    return title == 0 ? lstrlenA(out) + 1 : 0;
}
