// 0x00408dd0 MATCH flags=/O2 /GX size=251
// SYMBOL: ?fn_00408dd0@S@@QAEXPBD@Z
// The gate needs --symbols tables/eh_symbols.toml for this file: it names CString's members and operator new and delete.
// 0x00427310 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_00408dd0@S@@QAEXPBD@Z|cleanup:0
// 0x00427318 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00408dd0@S@@QAEXPBD@Z|cleanup:1
// 0x00427323 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_00408dd0@S@@QAEXPBD@Z|cleanup:2
#include <string.h>

class CString
{
public:
    CString(const CString& other);
    ~CString();
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};

struct Base
{
    void fn_00404d00();
};

struct fn_00404a90 : Base
{
    // STAND-IN: fn_00404a90, only its size is known
    char pad_00[0x24];
    fn_00404a90(const char* a, const char* b, const char* c);
    ~fn_00404a90() { fn_00404d00(); }
};

extern CString g_00430ad8;
extern const char* g_0042f400;
extern const char* g_0042f404;

struct S
{
    fn_00404a90* f0;
    fn_00404a90* f4;
    void fn_00408dd0(const char* suffix);
};

void S::fn_00408dd0(const char* suffix)
{
    CString s(g_00430ad8);
    char name[32];
    strcpy(name, g_0042f400);
    strcat(name, suffix);
    delete f4;
    f4 = new fn_00404a90(s, name, g_0042f404);
}
