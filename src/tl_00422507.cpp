// 0x00422507 MATCH flags=/O1 /GX size=70
// SYMBOL: ??1CArchive@@QAE@XZ
// 0x00427a18 MATCH flags=/O1 /GX size=11
// SYMBOL: ??1CArchive@@QAE@XZ|cleanup:0
// 0x00427a23 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CArchive@@QAE@XZ|cleanup:1
class CString
{
public:
    CString();
    ~CString();
    char* m_pchData;
};

class CArchive
{
public:
    ~CArchive();
    void Close();
    void Abort();
    int m00[4];
    CString m_strFileName;
    int m_nMode;
    int m18[2];
    void* m_pFile;
};

CArchive::~CArchive()
{
    if (m_pFile != 0 && !(m_nMode & 2))
        Close();
    Abort();
}
