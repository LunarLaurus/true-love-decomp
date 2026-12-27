// 0x00408d10 MATCH flags=/O2 /GX size=158
// SYMBOL: ?fn_00408d10@S@@QAEHPBDPAPAD@Z
// The gate needs --symbols tables/eh_symbols.toml for this file: it names CString's constructor and destructor.
// 0x004272f0 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_00408d10@S@@QAEHPBDPAPAD@Z|cleanup:0
// 0x004272f8 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_00408d10@S@@QAEHPBDPAPAD@Z|cleanup:1
extern const char g_0042f41c[];
class CString
{
public:
    CString(const char* text);
    ~CString();
    int fn_0041c4af(const char* other);
    char* m_pchData;
};

struct S
{
    char* f0;
    char* f4;
    int fn_00408d10(const char* name, char** out);
};

int S::fn_00408d10(const char* name, char** out)
{
    CString s(name);
    if (!s.fn_0041c4af(g_0042f41c)) {
        *out = f0;
        return 0;
    }
    *out = f4;
    return 1;
}
