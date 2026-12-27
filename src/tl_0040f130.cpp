// 0x0040f130 OPEN flags=/O2 /GX size=763
// SYMBOL: ?fn_0040f130@View@@QAEHPAUCWnd@@@Z
// OPEN: first difference: size differs: the object's function "?fn_0040f130@View@@QAEHPAUCWnd@@@Z" is 784 bytes, declared 763.
// Tried: hand-written spellings, then reddington-x86gate unjump.
// DISTANCE order=19 size=21 slots=0 regs_local=0 regs_eval=0 bytes=63
// 0x004274f0 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_0040f130@View@@QAEHPAUCWnd@@@Z|cleanup:0
// 0x004274f8 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_0040f130@View@@QAEHPAUCWnd@@@Z|cleanup:1
// 0x00427503 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_0040f130@View@@QAEHPAUCWnd@@@Z|cleanup:2
// 0x0042750e MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_0040f130@View@@QAEHPAUCWnd@@@Z|cleanup:3
extern "C" __declspec(dllimport) void* __stdcall LocalAlloc(unsigned int, unsigned int);
extern "C" __declspec(dllimport) void* __stdcall LocalFree(void*);
extern "C" __declspec(dllimport) void* __stdcall CreatePalette(const void*);
extern "C" __declspec(dllimport) void* __stdcall GetStockObject(int);
extern "C" __declspec(dllimport) void* __stdcall GetDC(void*);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void*, void*);
extern "C" void* g_00430aec;
extern "C" const char g_00430b00[];
const char* __stdcall AfxRegisterWndClass(unsigned int, void*, void*, void*);
struct CString
{
    char* m_pchData;
    CString(const char*);
    ~CString();
};
struct CGdiObject
{
    virtual void v0();
    virtual ~CGdiObject();
    void* m_hObject;
    CGdiObject() { m_hObject = 0; }
    int Attach(void*);
};
struct CPalette : public CGdiObject
{
    CPalette() {}
    int Create(const void* log) { return Attach(::CreatePalette(log)); }
};
struct CDC
{
    int vtable;
    void* m_hDC;
    static CDC* __stdcall FromHandle(void*);
};
struct Entry { unsigned char red, green, blue, flags; };
struct LogPalette { unsigned short version; unsigned short count; Entry entries[1]; };
struct Size { long cx; long cy; };
struct Image
{
    int unk0[3];
    Image();
    ~Image();
    int fn_00402d60(CDC*, Size*);
    void fn_00402e30(int);
};
struct CWnd
{
    // STAND-IN: CWnd, m_hWnd at +0x1c, members before it unknown
    char pad[0x18];
    void* m_hWnd;
    char pad20[0xbb8];
    virtual void v0();
    int CreateEx(unsigned long, const char*, const char*, unsigned long, int, int, int, int, void*, void*, void*);
    void fn_0041df4f(int);
};
struct View : public CWnd
{
    Image* pages[17];
    // STAND-IN: View, f181c at +0x181c, members before it unknown
    char pad[0x1810 - 0xbd8 - 0x44 + 0xc];
    CPalette* f181c;
    CPalette* f1820;
    void fn_004105d0(Entry*);
    int fn_0040f130(CWnd*);
};

int View::fn_0040f130(CWnd *parent)
{
    f181c = new CPalette;
    f1820 = new CPalette;
    LogPalette *log = (LogPalette *)LocalAlloc(0, 0x404);

    if (log) {
        log->version = 0x300;
        log->count = 0x100;
        fn_004105d0(log->entries);
        f181c->Create(log);
        for (int i = 0; i < 0x100; i++) {
            log->entries[i].red = i;
            log->entries[i].green = log->entries[i].blue = 0;
            log->entries[i].flags = 2;
        }
        f1820->Create(log);
        LocalFree(log);
    } else {
        delete f181c;
        delete f1820;
        f181c = 0;
        f1820 = 0;
    }
    CString name(AfxRegisterWndClass(0x80, g_00430aec, GetStockObject(5), 0));

    if (!CreateEx(8, name.m_pchData, g_00430b00, 0x54000000, 0, 0, 640, 400, parent == 0 ? 0 : parent->m_hWnd, 0, 0)) {
        return 0;
    }
    CDC *dc;
    Size size;
    Size full;
    int page;

    dc = CDC::FromHandle(GetDC(m_hWnd));
    for (page = 0; page < 2; page++) {
        pages[page] = new Image;
        size.cx = 640;
        size.cy = 400;
        if (!pages[page]->fn_00402d60(dc, &size)) {
            delete pages[page];
            pages[page] = 0;
            ReleaseDC(m_hWnd, dc->m_hDC);
            return 0;
        }
        pages[page]->fn_00402e30(0);
    }
    pages[16] = new Image;
    full.cx = 640;
    full.cy = 400;
    if (!pages[16]->fn_00402d60(dc, &full)) {
        delete pages[16];
        pages[16] = 0;
        ReleaseDC(m_hWnd, dc->m_hDC);
        return 0;
    }
    pages[16]->fn_00402e30(0);
    ReleaseDC(m_hWnd, dc->m_hDC);
    fn_0041df4f(5);
    return 1;
}
