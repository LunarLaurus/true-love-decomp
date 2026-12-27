// 0x00408b80 MATCH flags=/O2 /GX size=211
// SYMBOL: ??0fn_00408b80@@QAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file: it names CString's members and operator new.
// 0x004272c0 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0fn_00408b80@@QAE@XZ|cleanup:0
// 0x004272cb MATCH flags=/O2 /GX size=8
// SYMBOL: ??0fn_00408b80@@QAE@XZ|cleanup:1
// 0x004272d3 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0fn_00408b80@@QAE@XZ|cleanup:2
// 0x004272de MATCH flags=/O2 /GX size=10
// SYMBOL: ??0fn_00408b80@@QAE@XZ|cleanup:3
class CString
{
public:
    CString(const CString& other);
    ~CString();
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};

struct fn_00404a90
{
    // STAND-IN: fn_00404a90, only its size is known
    char pad_00[0x24];
    fn_00404a90(const char* a, const char* b, const char* c);
};

extern const char* g_00430ad4;
extern CString g_00430ad8;
extern const char* g_0042f400;
extern const char* g_0042f404;
extern const char g_0042f408[];
extern const char g_0042f418[];

struct fn_00408b80
{
    fn_00404a90* f0;
    fn_00404a90* f4;
    int f8;
    fn_00408b80();
};

fn_00408b80::fn_00408b80()
{
    f0 = new fn_00404a90(g_00430ad4, g_0042f418, g_0042f408);
    CString s(g_00430ad8);
    f4 = new fn_00404a90(s, g_0042f400, g_0042f404);
    f8 = -1;
}
