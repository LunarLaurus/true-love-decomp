// 0x00420aaa MATCH flags=/O1 /GX size=72
// SYMBOL: ??1CFile@@UAE@XZ
// 0x00427834 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CFile@@UAE@XZ|cleanup:0
// 0x0042783c MATCH flags=/O1 /GX size=11
// SYMBOL: ??1CFile@@UAE@XZ|cleanup:1
// 0x00427847 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CFile@@UAE@XZ|cleanup:2
class CString
{
public:
    CString();
    ~CString();
    char* m_pchData;
};

class __declspec(novtable) CObject
{
public:
    virtual ~CObject() {}
};

class CFile : public CObject
{
public:
    virtual ~CFile();
    virtual void Close();
    int m_hFile;
    int m_bCloseOnDelete;
    CString m_strFileName;
};

CFile::~CFile()
{
    if (m_hFile != -1 && m_bCloseOnDelete)
        Close();
}
