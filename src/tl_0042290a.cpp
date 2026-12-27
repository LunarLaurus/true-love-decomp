// 0x0042290a MATCH flags=/O1 /GX size=160
// SYMBOL: ?fn_0042290a@S@@QAEHPADIPAI@Z
// 0x00427bc8 MATCH flags=/O1 /GX size=8
// SYMBOL: ?fn_0042290a@S@@QAEHPADIPAI@Z|cleanup:0
// 0x00427bd0 MATCH flags=/O1 /GX size=8
// SYMBOL: ?fn_0042290a@S@@QAEHPADIPAI@Z|cleanup:1
// 0x00427bd8 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_0042290a@S@@QAEHPADIPAI@Z|cleanup:2
extern "C" __declspec(dllimport) char* __stdcall lstrcpynA(char*, const char*, int);
extern "C" char* g_0042f828;
struct CString
{
    char* m_pchData;
    CString() { m_pchData = g_0042f828; }
    CString(const CString&);
    ~CString();
    int GetLength() const { return ((int*)m_pchData)[-2]; }
    int IsEmpty() const { return ((int*)m_pchData)[-2] == 0; }
    int LoadString(unsigned int);
    operator const char*() const { return m_pchData; }
};
void __stdcall fn_00423275(CString&, unsigned int, const char*);
struct S
{
    int pad[2];
    int f8;
    CString fc;
    int fn_0042290a(char*, unsigned int, unsigned int*);
};

int S::fn_0042290a(char* out, unsigned int max, unsigned int* help)
{
    if (help)
        *help = f8 + 0xf1b0;
    CString message;
    CString name = fc;
    if (name.IsEmpty())
        name.LoadString(0xf006);
    fn_00423275(message, f8 + 0xf1b0, name);
    lstrcpynA(out, message, max);
    return 1;
}
