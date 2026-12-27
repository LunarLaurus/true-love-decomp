// 0x004218cb MATCH flags=/O1 /GX size=160
// SYMBOL: ?GetErrorMessage@CFileException@@UAEHPADIPAI@Z
// 0x00427b84 MATCH flags=/O1 /GX size=8
// SYMBOL: ?GetErrorMessage@CFileException@@UAEHPADIPAI@Z|cleanup:0
// 0x00427b8c MATCH flags=/O1 /GX size=8
// SYMBOL: ?GetErrorMessage@CFileException@@UAEHPADIPAI@Z|cleanup:1
// 0x00427b94 MATCH flags=/O1 /GX size=10
// SYMBOL: ?GetErrorMessage@CFileException@@UAEHPADIPAI@Z|cleanup:2
extern "C" const char* g_0042f828;
extern "C" __declspec(dllimport) char* __stdcall lstrcpynA(char*, const char*, int);

struct CStringData { long nRefs; int nDataLength; int nAllocLength; };

class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    CString(const CString&);
    ~CString();
    int LoadString(unsigned int);
    CStringData* GetData() const { return ((CStringData*)m_pchData) - 1; }
    int IsEmpty() const { return GetData()->nDataLength == 0; }
    operator const char*() const { return m_pchData; }
    const char* m_pchData;
};

void __stdcall fn_00423275(CString&, unsigned int, const char*);

class CFileException
{
public:
    virtual int GetErrorMessage(char*, unsigned int, unsigned int*);
    int m_bAutoDelete;
    int m_cause;
    long m_lOsError;
    CString m_strFileName;
};

int CFileException::GetErrorMessage(char* error, unsigned int max, unsigned int* help)
{
    if (help != 0)
        *help = m_cause + 0xf1a0;
    CString message;
    CString name = m_strFileName;
    if (name.IsEmpty())
        name.LoadString(0xf006);
    fn_00423275(message, m_cause + 0xf1a0, name);
    lstrcpynA(error, message, max);
    return 1;
}
