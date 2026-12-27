// 0x00420a0a MATCH flags=/O1 /GX size=160
// SYMBOL: ??0CFile@@QAE@PBDI@Z
// 0x004277f4 MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CFile@@QAE@PBDI@Z|cleanup:0
// 0x004277fc MATCH flags=/O1 /GX size=11
// SYMBOL: ??0CFile@@QAE@PBDI@Z|cleanup:1
// 0x00427807 MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CFile@@QAE@PBDI@Z|cleanup:2
// 0x0042780f MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CFile@@QAE@PBDI@Z|cleanup:3
// 0x00427817 MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CFile@@QAE@PBDI@Z|cleanup:4
// 0x0042781f MATCH flags=/O1 /GX size=8
// SYMBOL: ??0CFile@@QAE@PBDI@Z|cleanup:5
// 0x00427827 MATCH flags=/O1 /GX size=10
// SYMBOL: ??0CFile@@QAE@PBDI@Z|cleanup:6
extern "C" const char* g_0042f828;
class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    ~CString();
    const CString& operator=(const char*);
    operator const char*() const { return m_pchData; }
    const char* m_pchData;
};

class __declspec(novtable) CObject
{
public:
    virtual ~CObject() {}
};

class CException : public CObject
{
public:
    CException();
    void __stdcall operator delete(void*);
    int m_bAutoDelete;
};

class CFileException : public CException
{
public:
    CFileException(int cause = 0, long os = -1, const char* name = 0) { m_cause = cause; m_lOsError = os; m_strFileName = name; }
    virtual ~CFileException() {}
    int m_cause;
    long m_lOsError;
    CString m_strFileName;
};

void __stdcall fn_0042196b(int, long, const char*);

class CFile : public CObject
{
public:
    CFile(const char*, unsigned int);
    virtual ~CFile();
    int Open(const char*, unsigned int, CFileException*);
    int m_hFile;
    int m_bCloseOnDelete;
    CString m_strFileName;
};

CFile::CFile(const char* name, unsigned int flags)
{
    CFileException e;
    if (!Open(name, flags, &e))
        fn_0042196b(e.m_cause, e.m_lOsError, e.m_strFileName);
}
