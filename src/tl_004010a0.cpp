// 0x004010a0 MATCH flags=/O2 /GX size=143
// SYMBOL: ??1Dialog@@UAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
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
