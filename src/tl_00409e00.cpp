// 0x00409e00 MATCH flags=/O2 /GX size=353
// SYMBOL: ?fn_00409e00@S@@QAEHXZ
// 0x004273b0 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00409e00@S@@QAEHXZ|cleanup:0
// 0x004273bb MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00409e00@S@@QAEHXZ|cleanup:1
// 0x004273c6 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00409e00@S@@QAEHXZ|cleanup:2
// 0x004273d1 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_00409e00@S@@QAEHXZ|cleanup:3
extern "C" __declspec(dllimport) int __stdcall MessageBeep(unsigned int);
extern char* g_0042f828;

class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    ~CString();
    int LoadString(unsigned int);
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};

CString __stdcall fn_0041db9a(const char*, int);
extern "C" int fn_00415a28(char*, const char*, ...);
int __stdcall fn_00422c75(const char*, unsigned int, unsigned int);

class CFile
{
public:
    CFile();
    virtual ~CFile();
    virtual int Open(const char*, unsigned int, void*);
    virtual unsigned int Read(void*, unsigned int);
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
    int fn_00409e00();
};

int S::fn_00409e00()
{
    CString name = fn_0041db9a(g_00430ad0, g_0042f26c);
    CFile file;
    if (!file.Open(name, 0, 0))
    {
        CString message;
        char text[0x80];
        message.LoadString(0x7532);
        fn_00415a28(text, message, (const char*)name);
        MessageBeep(0x30);
        fn_00422c75(text, 0x10, 0);
        return 0;
    }
    file.Read(f104c, 0x100);
    file.Close();
    return 1;
}
