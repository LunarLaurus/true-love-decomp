// 0x00403450 MATCH flags=/O2 /GX size=202
// SYMBOL: ?fn_00403450@S@@QAEXPBUtagRECT@@EPAVCPalette@@@Z
// 0x00427020 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_00403450@S@@QAEXPBUtagRECT@@EPAVCPalette@@@Z|cleanup:0
// 0x00427028 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_00403450@S@@QAEXPBUtagRECT@@EPAVCPalette@@@Z|cleanup:1
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) void* __stdcall CreateCompatibleDC(void*);
extern "C" __declspec(dllimport) void* __stdcall SelectPalette(void*, void*, int);
extern "C" __declspec(dllimport) void* __stdcall SelectObject(void*, void*);
extern "C" __declspec(dllimport) int __stdcall FrameRect(void*, const tagRECT*, void*);
extern "C" __declspec(dllimport) int __stdcall DeleteDC(void*);

class __declspec(novtable) CObject
{
public:
    virtual ~CObject() {}
};

class CGdiObject : public CObject
{
public:
    virtual ~CGdiObject() { DeleteObject(); }
    int DeleteObject();
    void* GetSafeHandle() const { return this == 0 ? 0 : m_hObject; }
    void* m_hObject;
};

class CPalette : public CGdiObject
{
};

class CBrush : public CGdiObject
{
public:
    CBrush(unsigned long);
};

struct S
{
    void* f0;
    void fn_00403450(const tagRECT*, unsigned char, CPalette*);
};

void S::fn_00403450(const tagRECT* rect, unsigned char color, CPalette* palette)
{
    void* dc = CreateCompatibleDC(0);
    void* oldPalette = SelectPalette(dc, palette->GetSafeHandle(), 0);
    void* oldBitmap = SelectObject(dc, f0);
    CBrush brush(0x1000000 | color);
    FrameRect(dc, rect, brush.GetSafeHandle());
    SelectObject(dc, oldBitmap);
    SelectPalette(dc, oldPalette, 0);
    DeleteDC(dc);
}
