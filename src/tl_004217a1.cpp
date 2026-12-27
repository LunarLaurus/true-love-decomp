// 0x004217a1 MATCH flags=/O1 /GX size=47
// SYMBOL: ?GetFilePath@CFile@@UBE?AVCString@@XZ
extern "C" const char* g_0042f828;
class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    CString(const char*);
    ~CString();
    const char* m_pchData;
};

struct CFileStatus { char m00[0x12]; char m_szFullName[0x106]; };

class CFile
{
public:
    virtual CString GetFilePath() const;
    void fn_004217d0(CFileStatus*) const;
};

CString CFile::GetFilePath() const
{
    CFileStatus status;
    fn_004217d0(&status);
    return status.m_szFullName;
}
