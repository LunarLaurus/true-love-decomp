// 0x00420b67 MATCH flags=/O1 /GX size=285
// SYMBOL: ?Open@CFile@@UAEHPBDIPAUCFileException@@@Z
// MFC CFile::Open. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
typedef void *HANDLE;
struct SECURITY_ATTRIBUTES { unsigned long nLength; void *lpSecurityDescriptor; int bInheritHandle; };
extern "C" __declspec(dllimport) HANDLE __stdcall CreateFileA(const char *, unsigned long, unsigned long, SECURITY_ATTRIBUTES *, unsigned long, unsigned long, HANDLE);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
struct CString {
    char *data;
    void Empty(void);
    const CString &operator=(const char *);
};
struct CFileException {
    void *vfptr;
    int unk4;
    int m_cause;
    long m_lOsError;
    CString m_strFileName;
    static int __stdcall OsErrorToException(long);
};
int __stdcall AfxFullPath(char *, const char *);

class CFile {
public:
    virtual int Open(const char *, unsigned int, CFileException *);
    unsigned int m_hFile;
    int m_bCloseOnDelete;
    CString m_strFileName;
};

int CFile::Open(const char *lpszFileName, unsigned int nOpenFlags, CFileException *pException)
{
    nOpenFlags &= ~0x8000u;
    m_bCloseOnDelete = 0;
    m_hFile = 0xffffffff;
    m_strFileName.Empty();

    char szTemp[260];
    AfxFullPath(szTemp, lpszFileName);
    m_strFileName = szTemp;

    unsigned long dwAccess = 0;
    switch (nOpenFlags & 3)
    {
    case 0:
        dwAccess = 0x80000000;
        break;
    case 1:
        dwAccess = 0x40000000;
        break;
    case 2:
        dwAccess = 0x80000000 | 0x40000000;
        break;
    }

    unsigned long dwShareMode;
    switch (nOpenFlags & 0x70)
    {
    case 0x20:
        dwShareMode = 1;
        break;
    case 0x30:
        dwShareMode = 2;
        break;
    case 0x40:
        dwShareMode = 3;
        break;
    default:
        dwShareMode = 0;    // falls through
    case 0x00:
    case 0x10:
        dwShareMode = 0;
        break;
    }

    SECURITY_ATTRIBUTES sa;
    sa.nLength = sizeof(sa);
    sa.lpSecurityDescriptor = 0;
    sa.bInheritHandle = (nOpenFlags & 0x80) == 0;

    unsigned long dwCreateFlag;
    if (nOpenFlags & 0x1000)
    {
        if (nOpenFlags & 0x2000)
            dwCreateFlag = 4;
        else
            dwCreateFlag = 2;
    }
    else
        dwCreateFlag = 3;

    HANDLE hFile = CreateFileA(lpszFileName, dwAccess, dwShareMode, &sa, dwCreateFlag, 0x80, 0);
    if (hFile == (HANDLE)-1)
    {
        if (pException != 0)
        {
            pException->m_lOsError = GetLastError();
            pException->m_cause = CFileException::OsErrorToException(pException->m_lOsError);
            pException->m_strFileName = lpszFileName;
        }
        return 0;
    }
    m_hFile = (unsigned int)hFile;
    m_bCloseOnDelete = 1;
    return 1;
}
