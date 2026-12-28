// 0x00413fd0 OPEN flags=/O2 /GX size=1964
// SYMBOL: ?fn_00413fd0@Script@@QAEPAUImage@@PBDPAUSize@@PAULogPalette@@H@Z
// OPEN: first difference: the target has one exit sequence, shared by every return; this source gets copies of it (and is 44 bytes short).
// DISTANCE order=107 size=59 slots=39 regs_local=38 regs_eval=81 bytes=1587
// Tried: nested and early returns, goto exits, result variables, flag sets, read-operator spellings, width/height spellings.
// Names of the types and members are guesses from how the bytes are used.
// 0x00427580 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_00413fd0@Script@@QAEPAUImage@@PBDPAUSize@@PAULogPalette@@H@Z|cleanup:0
// 0x00427588 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00413fd0@Script@@QAEPAUImage@@PBDPAUSize@@PAULogPalette@@H@Z|cleanup:1
// 0x00427593 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_00413fd0@Script@@QAEPAUImage@@PBDPAUSize@@PAULogPalette@@H@Z|cleanup:2
class CFile;

class CDC
{
public:
    static CDC* __stdcall FromHandle(void* hdc);
    int f0;
    void* m_hDC;
};

extern "C" __declspec(dllimport) void* __stdcall GetDC(void*);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void*, void*);

// STAND-IN: CArchive as MFC lays it out (0x44 bytes); only the read pointers are named.
class CArchive
{
public:
    CArchive(CFile*, unsigned int, int, void*);
    ~CArchive();
    void FillBuffer(unsigned int);
    void Close();
    CArchive& operator>>(unsigned char& by)
    {
        if (m_lpBufCur + sizeof(unsigned char) > m_lpBufMax)
            FillBuffer(m_lpBufCur - m_lpBufMax + sizeof(unsigned char));
        by = *(unsigned char*)m_lpBufCur;
        m_lpBufCur += sizeof(unsigned char);
        return *this;
    }
    CArchive& operator>>(short& w)
    {
        if (m_lpBufCur + sizeof(short) > m_lpBufMax)
            FillBuffer(m_lpBufCur - m_lpBufMax + sizeof(short));
        w = *(short*)m_lpBufCur;
        m_lpBufCur += sizeof(short);
        return *this;
    }
    char pad[0x24];
    unsigned char* m_lpBufCur;
    unsigned char* m_lpBufMax;
    char pad2c[0x18];
};

struct Size
{
    int cx;
    int cy;
};

struct Image
{
    void* bitmap;
    void* info;
    unsigned char* bits;
    Image();
    ~Image();
    int fn_00402d60(CDC* dc, Size* size);
};

struct Color
{
    unsigned char red;
    unsigned char green;
    unsigned char blue;
    unsigned char flags;
};

struct LogPalette
{
    short version;
    short count;
    Color entries[256];
};

struct View
{
    char pad[0x1c];
    void* m_hWnd;
};

struct App
{
    char pad[0xd0];
    View* view;
};

extern App* g_00430af4;

struct Script
{
    CFile* fn_00404d70(const char* name);
    void fn_00405130();
    Image* fn_00413fd0(const char* name, Size* origin, LogPalette* palette, int special);
};

Image* Script::fn_00413fd0(const char* name, Size* origin, LogPalette* palette, int special)
{
    CFile* file = fn_00404d70(name);
    if (file)
    {
    CArchive ar(file, 1, 0x1000, 0);
    unsigned char magic[4];
    for (int i = 0; i < 4; ++i)
        ar >> magic[i];
    if (magic[3] != 0 && magic[3] != 4)
        return 0;
    short width;
    short height;
    short left;
    short top;
    ar >> width;
    ar >> height;
    ar >> left;
    ar >> top;
    origin->cx = left;
    origin->cy = top;

    if (!g_00430af4->view)
    {
    ar.Close();
    fn_00405130();
    return 0;
    }
    Image* image = new Image;
    CDC* dc = CDC::FromHandle(GetDC(g_00430af4->view->m_hWnd));
    Size size;
    int wide = width;
    int high = height;
    size.cx = wide;
    size.cy = high;
    if (!image->fn_00402d60(dc, &size))
    {
    ar.Close();
    fn_00405130();
    delete image;
    ReleaseDC(g_00430af4->view->m_hWnd, dc->m_hDC);
    return 0;
    }
    ReleaseDC(g_00430af4->view->m_hWnd, dc->m_hDC);
    unsigned char skip;
    if (palette)
    {
        if (special)
        {
            ar >> palette->entries[246].blue;
            ar >> palette->entries[246].red;
            ar >> palette->entries[246].green;
            palette->entries[246].flags = 1;
        }
        else
        {
            ar >> skip;
            ar >> skip;
            ar >> skip;
            palette->entries[246].green = 0;
            palette->entries[246].red = 0;
            palette->entries[246].blue = 0;
            palette->entries[246].flags = 1;
        }
        for (int n = 0; n < 246; ++n)
        {
            ar >> palette->entries[n].blue;
            ar >> palette->entries[n].red;
            ar >> palette->entries[n].green;
            palette->entries[n].flags = 1;
        }
        for (int k = 0; k < 9; ++k)
        {
            ar >> skip;
            ar >> skip;
            ar >> skip;
        }
    }
    else
    {
        for (int n = 0; n < 768; ++n)
            ar >> skip;
    }

    unsigned char* out = image->bits;
    for (int y = 0; y < high; ++y)
    {
        for (int x = 0; x < wide;)
        {
            unsigned char code;
            ar >> code;
            if (!(code & 0xc0))
            {
                int count = code & 0x3f;
                if (!count)
                {
                    ar >> code;
                    count = code + 0x40;
                }
                x += count;
                while (count--)
                    ar >> *out++;
            }
            else if (!(code & 0x80))
            {
                int count = code & 0x3f;
                if (!count)
                {
                    ar >> code;
                    count = code + 0x40;
                }
                ++count;
                x += count;
                unsigned char value = out[-1];
                while (count--)
                    *out++ = value;
            }
            else
            {
                unsigned char low;
                ar >> low;
                unsigned char* from = out - ((((code & 0xf) << 8) | low) & 0xfff) - 1;
                int count = (code >> 4) & 7;
                if (!count)
                {
                    ar >> code;
                    count = code + 10;
                }
                else
                    count += 2;
                x += count;
                while (count--)
                    *out++ = *from++;
            }
        }
    }

    ar.Close();
    fn_00405130();
    if (special)
    {
        unsigned char* pixel = image->bits;
        for (int n = 0; n < wide * high; ++n, ++pixel)
            if (!*pixel)
                *pixel = 0xf7;
    }
    return image;
    }
    return 0;
}
