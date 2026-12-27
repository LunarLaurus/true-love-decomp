// 0x004025d0 MATCH flags=/O2 /GX size=167
// SYMBOL: ?fn_004025d0@S@@QAE?AUCSize@@PBDH@Z
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00426fc0 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_004025d0@S@@QAE?AUCSize@@PBDH@Z|cleanup:0
// 0x00426fc8 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_004025d0@S@@QAE?AUCSize@@PBDH@Z|cleanup:1
struct HDC__;
struct tagSIZE
{
    int cx;
    int cy;
};
extern "C" __declspec(dllimport) HDC__* __stdcall CreateCompatibleDC(HDC__*);
extern "C" __declspec(dllimport) int __stdcall GetTextExtentPoint32A(HDC__*, const char*, int, tagSIZE*);

class CFont;

class CDC
{
public:
    CDC();
    virtual ~CDC();
    int Attach(HDC__* dc);
    CFont* fn_00421efb(CFont* font);
    HDC__* m_hDC;
    HDC__* m_hAttribDC;
    int m_bPrinting;
};

struct CSize : tagSIZE
{
    CSize(const tagSIZE& s)
    {
        cx = s.cx;
        cy = s.cy;
    }
};

struct S
{
    int f0;
    char f4[4];
    CSize fn_004025d0(const char* text, int length);
};

CSize S::fn_004025d0(const char* text, int length)
{
    CDC dc;
    dc.Attach(CreateCompatibleDC(0));
    CFont* old = dc.fn_00421efb((CFont*)f4);
    tagSIZE size;
    GetTextExtentPoint32A(dc.m_hAttribDC, text, length, &size);
    dc.fn_00421efb(old);
    return size;
}
