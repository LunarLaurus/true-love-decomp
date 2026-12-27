// 0x0042112a MATCH flags=/O1 size=120
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char *);

char *__cdecl fn_004163a5(const char *, int);
void *__cdecl fn_00416070(void *, const void *, unsigned int);
struct String { void fn_0041d961(); char *fn_0041dd7f(int length); };
int __stdcall fn_0042112a(String &out, const char *full, int which, char separator)
{
    if (full == 0)
        return 0;
    while (which--) {
        full = fn_004163a5(full, separator);
        if (full == 0) {
            out.fn_0041d961();
            return 0;
        }
        full++;
    }
    const char *end = fn_004163a5(full, separator);
    int length = end == 0 ? lstrlenA(full) : end - full;
    fn_00416070(out.fn_0041dd7f(length), full, length);
    return 1;
}
