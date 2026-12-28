// 0x00424d03 MATCH flags=/O1 /GX size=253
// SYMBOL: ?fn_00424d03@S1@@QAEXPBD@Z
// MFC CFrameWnd::UpdateFrameTitleForDocument. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct HWND__;
extern "C" __declspec(dllimport) char *__stdcall lstrcpyA(char *, const char *);
extern "C" __declspec(dllimport) char *__stdcall lstrcatA(char *, const char *);
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char *);
extern "C" __declspec(dllimport) int __cdecl wsprintfA(char *, const char *, ...);
void __stdcall fn_0042279a(HWND__ *, const char *);
struct S1 {
    int unk0[7];
    HWND__ *m_hWnd;
    int unk20[8];
    int window;
    int unk44[26];
    const char *title;
    unsigned long fn_0041de74(void);
    void fn_00424d03(const char *);
};

void S1::fn_00424d03(const char *document)
{
    char text[516];

    if (fn_0041de74() & 0x4000)
    {
        text[0] = 0;
        if (document != 0)
        {
            lstrcpyA(text, document);
            if (window > 0)
                wsprintfA(text + lstrlenA(text), ":%d", window);
            lstrcatA(text, " - ");
        }
        lstrcatA(text, title);
    }
    else
    {
        lstrcpyA(text, title);
        if (document != 0)
        {
            lstrcatA(text, " - ");
            lstrcatA(text, document);
            if (window > 0)
                wsprintfA(text + lstrlenA(text), ":%d", window);
        }
    }
    fn_0042279a(m_hWnd, text);
}
