// 0x004209eb MATCH flags=/O1 size=31
// SYMBOL: ??0CFile@@QAE@H@Z
class __declspec(novtable) CObject
{
public:
    virtual ~CObject() {}
};

extern "C" const char* g_0042f828;
class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    CString(const char*);
    ~CString();
    const char* m_pchData;
};

class CFile : public CObject
{
public:
    CFile(int);
    virtual ~CFile();
    int m_hFile;
    int m_bCloseOnDelete;
    CString m_strFileName;
};

CFile::CFile(int file)
{
    m_bCloseOnDelete = 0;
    m_hFile = file;
}
