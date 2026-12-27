// 0x00409f70 MATCH flags=/O2 /GX size=169
// SYMBOL: ?fn_00409f70@S@@QAEXXZ
// 0x004273e0 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_00409f70@S@@QAEXXZ|cleanup:0
// 0x004273e8 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_00409f70@S@@QAEXXZ|cleanup:1
// 0x004273f0 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_00409f70@S@@QAEXXZ|cleanup:2
class CString
{
public:
    ~CString();
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};

CString __stdcall fn_0041db9a(const char*, int);

class CFile
{
public:
    CFile();
    virtual ~CFile();
    virtual int Open(const char*, unsigned int, void*);
    virtual void Write(const void*, unsigned int);
    virtual void Close();
    int m_hFile;
    int m_bCloseOnDelete;
    CString m_strFileName;
};

extern int g_0042f26c;
extern "C" const char g_00430ad0[];

// STAND-IN: S, f104c at +0x104c, members before it unknown
struct S
{
    char pad[0x104c];
    void* f104c;
    void fn_00409f70();
};

void S::fn_00409f70()
{
    CString name = fn_0041db9a(g_00430ad0, g_0042f26c);
    CFile file;
    if (file.Open(name, 1, 0))
    {
        file.Write(f104c, 0x100);
        file.Close();
    }
}
