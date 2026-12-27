// 0x004017b0 MATCH flags=/O2 /GX size=633
// SYMBOL: ?fn_004017b0@S@@QAEHXZ
// 0x00426f60 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004017b0@S@@QAEHXZ|cleanup:0
// 0x00426f6b MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_004017b0@S@@QAEHXZ|cleanup:1
// 0x00426f76 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_004017b0@S@@QAEHXZ|cleanup:2
typedef unsigned int size_t;
void* operator new(size_t);
void operator delete(void*);

extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" __declspec(dllimport) void* __stdcall GetDC(void*);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetDeviceCaps(void*, int);
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);

struct DEVMODEA
{
    char dmDeviceName[0x68];
    unsigned long dmBitsPerPel;
    unsigned long dmPelsWidth;
    unsigned long dmPelsHeight;
    char f74[0x20];
};
extern "C" __declspec(dllimport) int __stdcall EnumDisplaySettingsA(const char*, unsigned long, DEVMODEA*);

int __stdcall fn_00422c75(const char* text, unsigned int type, unsigned int help);
extern char g_0042f1c8[];
extern char g_0042f168[];
extern char g_0042f110[];

class CDC
{
public:
    static CDC* __stdcall FromHandle(void* dc);
    virtual void v0();
    void* m_hDC;
    void* m_hAttribDC;
    int GetDeviceCaps(int index) const { return ::GetDeviceCaps(m_hAttribDC, index); }
};

class CWnd
{
public:
    static CWnd* __stdcall FromHandle(void* window);
    static CWnd* GetDesktopWindow() { return CWnd::FromHandle(::GetDesktopWindow()); }
    CDC* GetDC() { return CDC::FromHandle(::GetDC(m_hWnd)); }
    int ReleaseDC(CDC* dc) { return ::ReleaseDC(m_hWnd, dc->m_hDC); }
    char f0[0x1c];
    void* m_hWnd;
};

struct Sound
{
    Sound();
    ~Sound();
    int ready;
    char f4[0x20];
};

struct Music
{
    Music();
    ~Music();
    int ready;
    char f4[0x12c];
};

struct S
{
    // STAND-IN: S, display mode at +0xc0, members before it unknown
    char f0[0xc0];
    DEVMODEA mode;
    char fits;
    int windowed;
    int usePalette;
    int fn_004017b0();
};

int S::fn_004017b0()
{
    CWnd* desktop = CWnd::GetDesktopWindow();
    CDC* dc = desktop->GetDC();
    if (!(dc->GetDeviceCaps(0x26) & 0x100))
        usePalette = 0;
    else
        usePalette = 1;
    unsigned int depth = dc->GetDeviceCaps(12);
    if (depth < 8)
    {
        if (fn_00422c75(g_0042f1c8, 4, 0) != 6)
        {
            desktop->ReleaseDC(dc);
            return 0;
        }
        usePalette = 0;
    }
    desktop->ReleaseDC(dc);
    fits = 0;
    for (int i = 0; EnumDisplaySettingsA(0, i, &mode); ++i)
    {
        if (mode.dmPelsWidth == 640 && mode.dmPelsHeight == 480 && mode.dmBitsPerPel == depth)
        {
            fits = 1;
            break;
        }
    }
    if (GetSystemMetrics(0) > 640 && GetSystemMetrics(1) > 480)
        fits |= 2;
    if (fits == 2)
        windowed = 0;
    else
        windowed = 1;
    Sound* sound = new Sound;
    if (!sound->ready)
    {
        if (fn_00422c75(g_0042f168, 4, 0) != 6)
        {
            delete sound;
            return 0;
        }
    }
    delete sound;
    Music* music = new Music;
    if (!music->ready)
    {
        if (fn_00422c75(g_0042f110, 4, 0) != 6)
        {
            delete music;
            return 0;
        }
    }
    delete music;
    return 1;
}
