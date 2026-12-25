// 0x0042668d MATCH flags=/O1 size=70
extern "C"
{
    typedef struct HKEY__* HKEY;
    __declspec(dllimport) long __stdcall RegCreateKeyExA(HKEY key, const char* subKey, unsigned long reserved,
        char* keyClass, unsigned long options, unsigned long access, void* security, HKEY* result,
        unsigned long* disposition);
    __declspec(dllimport) long __stdcall RegCloseKey(HKEY key);
}

extern HKEY fn_004265f9();

HKEY __stdcall fn_0042668d(const char* subKey)
{
    HKEY result = 0;
    unsigned long disposition;
    HKEY base = fn_004265f9();
    if (base == 0)
        return 0;
    RegCreateKeyExA(base, subKey, 0, 0, 0, 0x2001f, 0, &result, &disposition);
    RegCloseKey(base);
    return result;
}
