// 0x004229aa MATCH flags=/O1 /GX size=101
// SYMBOL: ?fn_004229aa@@YGXHPBD@Z
// 0x00427be4 MATCH flags=/O1 /GX size=9
// SYMBOL: ?fn_004229aa@@YGXHPBD@Z|cleanup:0
// 0x00427bed MATCH flags=/O1 /GX size=8
// SYMBOL: ?fn_004229aa@@YGXHPBD@Z|cleanup:1
// 0x00427bf5 MATCH flags=/O1 /GX size=11
// SYMBOL: ?fn_004229aa@@YGXHPBD@Z|cleanup:2
// 0x00427c00 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_004229aa@@YGXHPBD@Z|cleanup:3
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
class CArchiveException : public CException
{
public:
    CArchiveException(int cause, const char* name) { m_cause = cause; m_strFileName = name; }
    int m_cause;
    CString m_strFileName;
};

void __stdcall fn_004229aa(int cause, const char* name)
{
    throw new CArchiveException(cause, name);
}
