// 0x004010a0 MATCH flags=/O2 /GX size=143
// SYMBOL: ??1Dialog@@UAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00426e90 MATCH flags=/O2 /GX size=8
// SYMBOL: ??1Dialog@@UAE@XZ|cleanup:0
// 0x00426e98 MATCH flags=/O2 /GX size=14
// SYMBOL: ??1Dialog@@UAE@XZ|cleanup:1
// 0x00426ea6 MATCH flags=/O2 /GX size=14
// SYMBOL: ??1Dialog@@UAE@XZ|cleanup:2
// 0x00426eb4 MATCH flags=/O2 /GX size=14
// SYMBOL: ??1Dialog@@UAE@XZ|cleanup:3
// 0x00426ec2 MATCH flags=/O2 /GX size=14
// SYMBOL: ??1Dialog@@UAE@XZ|cleanup:4
// 0x00426ed0 MATCH flags=/O2 /GX size=10
// SYMBOL: ??1Dialog@@UAE@XZ|cleanup:5
class CString
{
public:
    CString();
    ~CString();
    char* m_pchData;
};

class CWinApp
{
public:
    virtual ~CWinApp();
    char pad_004[0x15c];
};

class Dialog : public CWinApp
{
public:
    CString f160;
    CString f164;
    CString f168;
    CString f16c;
    CString f170;
};

Dialog* make()
{
    return new Dialog;
}
