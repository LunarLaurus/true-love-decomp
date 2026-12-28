// 0x0041544a MATCH flags=/O1 /GX size=44
// SYMBOL: ??1CArchiveException@@UAE@XZ
// libmatch: the bytes fit several library destructors; the class name is a guess.
// 0x00427c0c MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CArchiveException@@UAE@XZ|cleanup:0
// 0x00427c14 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CArchiveException@@UAE@XZ|cleanup:1
struct CString {
    char *m_pchData;
    ~CString();
};

struct __declspec(novtable) CException {
    virtual ~CException() {}
    int m_bAutoDelete;
};

struct CArchiveException : CException {
    virtual ~CArchiveException();
    int m_cause;
    CString m_strFileName;
};

CArchiveException::~CArchiveException()
{
}
