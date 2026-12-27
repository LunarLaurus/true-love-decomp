// 0x00414fcd MATCH flags=/O1 size=15
// SYMBOL: ?fn_00414fcd@S@@QAEXPBD@Z
struct CString
{
    char* m_pchData;
    void fn_0041dacf(const char*);
};
struct S
{
    int pad[3];
    CString fc;
    void fn_00414fcd(const char*);
};

void S::fn_00414fcd(const char* s)
{
    fc.fn_0041dacf(s);
}
