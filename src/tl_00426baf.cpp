// 0x00426baf MATCH flags=/O1 /GX size=285
// SYMBOL: ?fn_00426baf@S1@@QAEXXZ
// MFC CWinApp::SetCurrentHandles. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct HINSTANCE__;
extern "C" __declspec(dllimport) unsigned long __stdcall GetModuleFileNameA(HINSTANCE__ *, char *, unsigned long);
extern "C" __declspec(dllimport) char *__stdcall lstrcatA(char *, const char *);
extern "C" __declspec(dllimport) char *__stdcall lstrcpyA(char *, const char *);
extern "C" char *__cdecl fn_00415e07(const char *);
extern "C" char *__cdecl fn_0041687b(const char *, int);
int __stdcall fn_00421103(unsigned int, char *, unsigned int);
void __stdcall fn_00426ccc(char *, char *, unsigned int);
struct Module { int unk0; int unk4; HINSTANCE__ *instance; HINSTANCE__ *resources; const char *appName; };
Module *fn_00425c01(void);
struct S1 {
    int unk0[26];
    HINSTANCE__ *instance;
    int unk6c[3];
    char *appName;
    int unk7c[3];
    char *exeName;
    char *helpPath;
    char *profileName;
    void fn_00426baf();
};

void S1::fn_00426baf()
{
    Module *module = fn_00425c01();
    module->instance = instance;
    module->resources = instance;

    char path[260];
    GetModuleFileNameA(instance, path, 260);
    char *ext = fn_0041687b(path, '.');
    *ext = 0;

    char exe[260];
    char title[256];
    fn_00426ccc(path, exe, 260);

    if (exeName == 0)
        exeName = fn_00415e07(exe);
    if (appName == 0)
    {
        if (fn_00421103(0xe000, title, 256) != 0)
            appName = fn_00415e07(title);
        else
            appName = fn_00415e07(exeName);
    }
    module->appName = appName;
    if (helpPath == 0)
    {
        lstrcpyA(ext, ".HLP");
        helpPath = fn_00415e07(path);
        *ext = 0;
    }
    if (profileName == 0)
    {
        lstrcatA(exe, ".INI");
        profileName = fn_00415e07(exe);
    }
}
