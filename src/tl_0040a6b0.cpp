// 0x0040a6b0 OPEN flags=/O2 /GX size=716
// SYMBOL: ?fn_0040a6b0@S@@QAEHXZ
// OPEN: first difference: byte 75 (address 0x0040a6fb) differs.
// Tried: Save-game writer. Two bytes are left: the save slot is three times the first digit plus the second, and the original adds the product into the second digit register where ours adds the other way. Operand order, casts, temporaries and an inline helper were varied, then Reddington search with --keep-meaning (458 spellings).
// DISTANCE order=6 size=0 slots=0 regs_local=0 regs_eval=2 bytes=2
class CString
{
public:
    CString(const CString& other);
    ~CString();
    const CString& operator+=(const char* text);
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};
extern CString g_00430ad0;
extern char* g_0042f270;
extern char* g_0042f274;

class CFile
{
public:
    CFile(const char* name, unsigned int flags);
    virtual void v0();
    virtual ~CFile();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9();
    virtual long Seek(long off, unsigned int from);
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual void Write(const void* buffer, unsigned int count);
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Close();
    int f4, f8, fc;
};

struct Bits { void fn_00405510(CFile* file); };
struct Pair { void fn_00405310(CFile* file); };
struct Flags { void fn_0040ef70(CFile* file); };

struct Window
{
    // STAND-IN: Window, fields at +0x4c to +0xcc, the others unknown
    char f0[0x4c];
    int f4c;
    char f50[0x24];
    char* f74;
    int f78;
    char f7c[0x1c];
    int f98;
    int f9c;
    int fa0;
    char fa4[0x24];
    int fc8;
    int fcc;
    void fn_00407bc0();
};
struct App
{
    // STAND-IN: App, window at +0xf0, members before it unknown
    char f0[0xf0];
    Window* window;
};
extern App* g_00430af4;

// STAND-IN: S, only the members used here are placed
struct S
{
    int f0;
    Bits* f4;
    Bits* f8;
    Pair* fc;
    Flags* f10;
    Pair* f14;
    char f18[0x102c];
    int f1044;
    char f1048[8];
    short f1050;
    short f1052;
    char* cursor;
    char f1058[4];
    short f105c;
    short f105e;
    short f1060;
    short f1062;
    short f1064;
    short f1066;
    short f1068;
    char f106a[0xa];
    char first[9];
    char last[9];
    int fn_0040a6b0();
};

int S::fn_0040a6b0()
{
    char a = *cursor++;
    char b = *cursor++;
    char flag = *cursor++;
    unsigned char slot = (a + 0x54) * 3;
    slot += b;
    CString path(g_00430ad0);
    path += g_0042f270;
    CFile file(path, 1);
    file.Seek(slot * 1324, 0);
    f4->fn_00405510(&file);
    f8->fn_00405510(&file);
    fc->fn_00405310(&file);
    f10->fn_0040ef70(&file);
    f14->fn_00405310(&file);
    short value = f105c - f1050;
    file.Write(&value, 2);
    value = 0;
    file.Write(&value, 2);
    int i;
    for (i = 0; i < 8; ++i)
        first[i] = (first[i] << 6) | (first[i] >> 2);
    file.Write(first, 8);
    for (i = 0; i < 8; ++i)
        first[i] = ((first[i] >> 6) & 3) | (first[i] << 2);
    value = f1064;
    file.Write(&value, 2);
    value = f1060 - f1050;
    file.Write(&value, 2);
    value = 0;
    file.Write(&value, 2);
    for (i = 0; i < 8; ++i)
        last[i] = (last[i] << 6) | (last[i] >> 2);
    file.Write(last, 8);
    for (i = 0; i < 8; ++i)
        last[i] = ((last[i] >> 6) & 3) | (last[i] << 2);
    value = f1068 - f1050;
    file.Write(&value, 2);
    file.Close();
    if (flag == 0)
    {
        Window* window = g_00430af4->window;
        window->f74 = g_0042f274;
        window->f78 = 0x20;
        window->f98 = 0;
        window->fc8 = 1;
        window->fcc = 1;
        window->f4c = 1;
        window->fa0 = 0;
        if (window->f9c)
            window->fn_00407bc0();
    }
    else
        f1044 = -1;
    return 1;
}
