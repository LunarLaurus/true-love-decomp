// 0x004265f9 MATCH flags=/O1 size=148
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExA(void *, const char *, unsigned long, unsigned long, void **);
extern "C" __declspec(dllimport) long __stdcall RegCreateKeyExA(void *, const char *, unsigned long, char *, unsigned long, unsigned long, void *, void **, unsigned long *);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(void *);

extern char g_00429d34[];
struct App {
    char pad0[0x7c]; const char *registryKey; char pad80[0x10]; const char *profileName;
    void *fn_004265f9();
};
void *App::fn_004265f9()
{
    void *appKey = 0;
    void *softKey = 0;
    void *companyKey = 0;
    if (RegOpenKeyExA((void *)0x80000001, g_00429d34, 0, 0x2001f, &softKey) == 0) {
        unsigned long disposition;
        if (RegCreateKeyExA(softKey, registryKey, 0, 0, 0, 0x2001f, 0, &companyKey, &disposition) == 0)
            RegCreateKeyExA(companyKey, profileName, 0, 0, 0, 0x2001f, 0, &appKey, &disposition);
    }
    if (softKey != 0)
        RegCloseKey(softKey);
    if (companyKey != 0)
        RegCloseKey(companyKey);
    return appKey;
}
