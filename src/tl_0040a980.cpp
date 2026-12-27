// 0x0040a980 MATCH flags=/O2 /GX size=778
// SYMBOL: ?fn_0040a980@S@@QAEHXZ
// 0x00427420 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_0040a980@S@@QAEHXZ|cleanup:0
// 0x00427428 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_0040a980@S@@QAEHXZ|cleanup:1
// 0x00427430 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_0040a980@S@@QAEHXZ|cleanup:2
// 0x00427438 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_0040a980@S@@QAEHXZ|cleanup:3
// 0x00427440 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_0040a980@S@@QAEHXZ|cleanup:4
class CString
{
public:
    CString(const CString& other);
    CString(const char* text);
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
    virtual void v11(); virtual void v12();
    virtual unsigned int Read(void* buffer, unsigned int count);
    virtual void Write(const void* buffer, unsigned int count);
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Close();
    int f4, f8, fc;
};

struct Bits { void fn_00405540(CFile* file); };
struct Pair { void fn_00405330(CFile* file); };
struct Flags { void fn_0040ef90(CFile* file); };

struct View
{
    void fn_004107b0();
};
struct App
{
    // STAND-IN: App, view at +0xd0, members before it unknown
    char f0[0xd0];
    View* view;
    void fn_00406b70();
};
extern App* g_00430af4;

struct S
{
    // STAND-IN: S, only the members used here are placed
    int f0;
    Bits* f4;
    Bits* f8;
    Pair* fc;
    Flags* f10;
    Pair* f14;
    char f18[0x102c];
    int f1044;
    char f1048[8];
    int f1050;
    char* cursor;
    char f1058[4];
    int f105c;
    int f1060;
    int f1064;
    int f1068;
    char f106c[8];
    char first[9];
    char last[9];
    void fn_00409c00(const char* name);
    int fn_0040a980();
};

int S::fn_0040a980()
{
    char a = *cursor++;
    unsigned char slot = *cursor++;
    char flag = *cursor++;
    slot += (a + 0x54) * 3;
    CString path(g_00430ad0);
    path += g_0042f270;
    CFile file(path, 0);
    file.Seek(slot * 1324, 0);
    f4->fn_00405540(&file);
    f8->fn_00405540(&file);
    fc->fn_00405330(&file);
    f10->fn_0040ef90(&file);
    file.Seek(0x10, 1);
    unsigned short value;
    file.Read(&value, 2);
    f105c = value + f1050;
    file.Seek(2, 1);
    file.Read(first, 8);
    int i;
    for (i = 0; i < 8; ++i)
        first[i] = ((first[i] >> 6) & 3) | (first[i] << 2);
    first[8] = 0;
    file.Read(&value, 2);
    f1064 = value;
    file.Read(&value, 2);
    f1060 = value + f1050;
    file.Seek(2, 1);
    file.Read(last, 8);
    for (i = 0; i < 8; ++i)
        last[i] = ((last[i] >> 6) & 3) | (last[i] << 2);
    last[8] = 0;
    file.Read(&value, 2);
    f1068 = value + f1050;
    file.Close();
    if (flag)
    {
        f1044 = -1;
        return 1;
    }
    if (f1064)
        fn_00409c00(CString(last));
    else
        fn_00409c00(CString(first));
    g_00430af4->fn_00406b70();
    g_00430af4->view->fn_004107b0();
    return 0;
}
