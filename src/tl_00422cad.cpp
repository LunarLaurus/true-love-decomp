// 0x00422cad MATCH flags=/O1 /GX size=89
// SYMBOL: ?fn_00422cad@@YGHIII@Z
// 0x004275f0 MATCH flags=/O1 /GX size=8
// SYMBOL: ?fn_00422cad@@YGHIII@Z|cleanup:0
// 0x004275f8 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00422cad@@YGHIII@Z|cleanup:1
extern "C" const char* g_0042f828;
class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    ~CString();
    int LoadString(unsigned int);
    const char* m_pchData;
};

int __stdcall fn_00422c75(const char*, unsigned int, unsigned int);

int __stdcall fn_00422cad(unsigned int prompt, unsigned int type, unsigned int help)
{
    CString s;
    s.LoadString(prompt);
    if (help == (unsigned int)-1)
        help = prompt;
    return fn_00422c75(s.m_pchData, type, help);
}
