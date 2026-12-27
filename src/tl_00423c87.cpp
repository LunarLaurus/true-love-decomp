// 0x00423c87 MATCH flags=/O1 size=131
// SYMBOL: ?GetIconWndClass@CFrameWnd@@QAEPBDKI@Z
extern "C" __declspec(dllimport) void* __stdcall LoadIconA(void*, const char*);
extern "C" void* __cdecl memset(void*, int, unsigned int);

struct ModuleState
{
    int m00[2];
    void* m_hCurrentInstanceHandle;
    void* m_hCurrentResourceHandle;
};

ModuleState* __stdcall fn_00425c01();

struct CreateStruct
{
    int m00[8];
    long style;
    const char* lpszName;
    const char* lpszClass;
    int dwExStyle;
};

struct WndClass
{
    unsigned int style;
    void* lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    void* hInstance;
    void* hIcon;
    void* hCursor;
    void* hbrBackground;
    const char* lpszMenuName;
    const char* lpszClassName;
};

extern "C" __declspec(dllimport) int __stdcall GetClassInfoA(void*, const char*, WndClass*);

const char* __stdcall fn_0041f108(unsigned int, void*, void*, void*);

class CFrameWnd
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual int PreCreateWindow(CreateStruct&);
    const char* GetIconWndClass(unsigned long, unsigned int);
};

inline void* AfxGetInstanceHandle() { return fn_00425c01()->m_hCurrentInstanceHandle; }
inline void* AfxGetResourceHandle() { return fn_00425c01()->m_hCurrentResourceHandle; }

const char* CFrameWnd::GetIconWndClass(unsigned long style, unsigned int id)
{
    void* icon = LoadIconA(AfxGetResourceHandle(), (const char*)(unsigned short)id);
    if (icon != 0)
    {
        CreateStruct cs;
        memset(&cs, 0, sizeof(cs));
        cs.style = style;
        PreCreateWindow(cs);
        if (cs.lpszClass != 0)
        {
            WndClass wc;
            if (GetClassInfoA(AfxGetInstanceHandle(), cs.lpszClass, &wc) && wc.hIcon != icon)
                return fn_0041f108(wc.style, wc.hCursor, wc.hbrBackground, icon);
        }
    }
    return 0;
}
