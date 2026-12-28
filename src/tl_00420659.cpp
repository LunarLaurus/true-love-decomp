// 0x00420659 MATCH flags=/O1 /GX size=119
// SYMBOL: ?fn_00420659@@YGJPAXJ@Z
// MFC _AfxInitCommonControls. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
// MFC _AfxInitCommonControls. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct HINSTANCE__;
typedef int (__stdcall *Proc)(void);
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(HINSTANCE__ *);
extern "C" __declspec(dllimport) HINSTANCE__ *__stdcall GetModuleHandleA(const char *);
extern "C" __declspec(dllimport) Proc __stdcall GetProcAddress(HINSTANCE__ *, const char *);
extern "C" __declspec(dllimport) HINSTANCE__ *__stdcall LoadLibraryA(const char *);
extern "C" __declspec(dllimport) void __stdcall InitCommonControls(void);

long __stdcall fn_00420659(void *controls, long wanted)
{
    HINSTANCE__ *loaded = GetModuleHandleA("COMCTL32.DLL");
    HINSTANCE__ *library = LoadLibraryA("COMCTL32.DLL");
    if (library == 0)
        return 0;
    long result = 0;

    typedef int (__stdcall *Init)(void *);
    Init init = (Init)GetProcAddress(library, "InitCommonControlsEx");
    if (init == 0)
    {
        if ((wanted & 0x3fc0) == wanted)
        {
            InitCommonControls();
            result = 0x3fc0;
        }
    }
    else if (init(controls))
    {
        result = wanted;
        if (loaded == 0)
        {
            InitCommonControls();
            result |= 0x3fc0;
        }
    }
    FreeLibrary(library);
    return result;
}
