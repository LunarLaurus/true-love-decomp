// 0x0040d850 MATCH flags=/O2 /GX size=137
// SYMBOL: ?fn_0040d850@S@@QAEHXZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427470 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_0040d850@S@@QAEHXZ|cleanup:0
// 0x00427478 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_0040d850@S@@QAEHXZ|cleanup:1
class CString
{
public:
    CString(const char* text);
    ~CString();
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};

struct R
{
    char pad_0[8];
    int f8;
};

struct Loader
{
    int fn_00409c00(const char* name);
};

struct S : Loader
{
    char pad_0000[0x1044];
    int f1044;
    char pad_1048[0xc];
    int f1054;
    char pad_1058[0xc];
    int f1064;
    int f1068;
    int f106c;
    R* f1070;
    char f1074[9];
    int fn_0040d850();
};

int S::fn_0040d850()
{
    f1064 = 0;
    fn_00409c00(CString(f1074));
    f1054 = f1068;
    f106c = 0;
    f1070->f8 = 0;
    f1044 = -1;
    return 0;
}
