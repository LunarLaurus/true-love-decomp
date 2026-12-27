// 0x0042196b MATCH flags=/O1 /GX size=107
// SYMBOL: ?fn_0042196b@@YGXHJPBD@Z
// 0x00427ba0 MATCH flags=/O1 /GX size=9
// SYMBOL: ?fn_0042196b@@YGXHJPBD@Z|cleanup:0
// 0x00427ba9 MATCH flags=/O1 /GX size=8
// SYMBOL: ?fn_0042196b@@YGXHJPBD@Z|cleanup:1
// 0x00427bb1 MATCH flags=/O1 /GX size=11
// SYMBOL: ?fn_0042196b@@YGXHJPBD@Z|cleanup:2
// 0x00427bbc MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_0042196b@@YGXHJPBD@Z|cleanup:3
extern "C" const char* g_0042f828;
class CException
{
public:
    CException();
    void __stdcall operator delete(void*);
    virtual ~CException();
    int m_bAutoDelete;
};
class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    ~CString();
    const CString& operator=(const char*);
    const char* m_pchData;
};
class CFileException : public CException
{
public:
    CFileException(int cause, long os, const char* name) { m_cause = cause; m_lOsError = os; m_strFileName = name; }
    int m_cause;
    long m_lOsError;
    CString m_strFileName;
};

void __stdcall fn_0042196b(int cause, long os, const char* name)
{
    throw new CFileException(cause, os, name);
}
