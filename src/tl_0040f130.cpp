// 0x0040f130 OPEN flags=/O2 /GX size=763
// SYMBOL: ?fn_0040f130@View@@QAEHPAUCWnd@@@Z
// GATE: size differs: the object's function "?fn_0040f130@View@@QAEH; DISTANCE order=19 size=21 slots=0 regs_local=0 regs_eval=0 bytes=63
// OPEN: closest spelling Reddington search found (patch 0009); the original shares one epilogue, ours duplicates it
extern "C" __declspec(dllimport) void *__stdcall LocalAlloc(unsigned int, unsigned int);
extern "C" __declspec(dllimport) void *__stdcall LocalFree(void*);
extern "C" __declspec(dllimport) void *__stdcall CreatePalette(const void*);
extern "C" __declspec(dllimport) void *__stdcall GetStockObject(int);
extern "C" __declspec(dllimport) void *__stdcall GetDC(void*);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void*, void*);
extern "C" void *g_00430aec;
extern "C" const char g_00430b00[];
const char *__stdcall AfxRegisterWndClass(unsigned int, void*, void*, void*);
struct CString { char *m_pchData; CString(const char*); ~CString(); };
struct CGdiObject { virtual void v0(); virtual ~CGdiObject(); void *m_hObject; CGdiObject() { m_hObject = 0; }; int Attach(void*); };
struct CPalette : public CGdiObject { CPalette() {}; int Create(const void* log) { return Attach(::CreatePalette(log)); }; };
struct CDC { int vtable; void *m_hDC; static CDC* __stdcall FromHandle(void*); };
struct Entry { unsigned char red, green, blue, flags; };
struct LogPalette { short version; short count; Entry entries[1]; };
struct Size { long cx; long cy; };
struct Image { int unk0[3]; Image(); ~Image(); int fn_00402d60(CDC*, Size*); void fn_00402e30(int); };
struct CWnd { char pad[0x18]; void *m_hWnd; char pad20[0xbb8]; virtual void v0(); int CreateEx(unsigned long, const char*, const char*, unsigned long, int, int, int, int, void*, void*, void*); void fn_0041df4f(int); };
struct View : public CWnd { Image *pages[17]; char pad[0x1810 - 0xbd8 - 0x44 + 0xc]; CPalette *f181c; CPalette *f1820; void fn_004105d0(Entry*); int fn_0040f130(CWnd*); };

int View::fn_0040f130(CWnd *parent)
{
    LogPalette *v0;

    f181c = new CPalette;
    f1820 = new CPalette;
    if (v0 = (LogPalette *)LocalAlloc(0, 0x404)) {
        v0->version = 0x300;
        v0->count = 0x100;
        fn_004105d0(v0->entries);
        f181c->Create(v0);
        for (int i = 0; i < 256; i++) {
            v0->entries[i].red = i;
            v0->entries[i].green = v0->entries[i].blue = 0;
            v0->entries[i].flags = 2;
        }
        f1820->Create(v0);
        LocalFree(v0);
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
    int page;
    Size full;

    for (dc = CDC::FromHandle(GetDC(m_hWnd)), page = 0; page < 2; pages[page]->fn_00402e30(0), page++) {
        pages[page] = new Image;
        size.cx = 640;
        size.cy = 400;
        if (!pages[page]->fn_00402d60(dc, &size)) {
            delete pages[page];
            pages[page] = 0;
            ReleaseDC(m_hWnd, dc->m_hDC);
            return 0;
        }
    }
    pages[16] = new Image;
    full.cx = 640;
    full.cy = 400;
    if (!(*(16 + pages))->fn_00402d60(dc, &full)) {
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
