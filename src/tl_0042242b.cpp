// 0x0042242b MATCH flags=/O1 /GX size=220
// SYMBOL: ??0CArchive@@QAE@PAVCFile@@IHPAX@Z
// 0x00427a00 MATCH flags=/O1 /GX size=11
// SYMBOL: ??0CArchive@@QAE@PAVCFile@@IHPAX@Z|cleanup:0
// 0x00427a0b MATCH flags=/O1 /GX size=10
// SYMBOL: ??0CArchive@@QAE@PAVCFile@@IHPAX@Z|cleanup:1
void* __cdecl operator new(unsigned int);

class CString
{
public:
    CString(const CString&);
    ~CString();
    char* m_pchData;
};

class CFile
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual CString GetFilePath() const;
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19();
    virtual unsigned int GetBufferPtr(unsigned int, unsigned int = 0, void** = 0, void** = 0);
};

class CArchive
{
public:
    CArchive(CFile*, unsigned int, int, void*);
    int IsStoring() const { return (m_nMode & 1) == 0; }
    void* m_pDocument;
    int m_bForceFlat;
    int m_bDirectBuffer;
    unsigned int m_nObjectSchema;
    CString m_strFileName;
    unsigned int m_nMode;
    int m_bUserBuf;
    int m_nBufSize;
    CFile* m_pFile;
    unsigned char* m_lpBufCur;
    unsigned char* m_lpBufMax;
    unsigned char* m_lpBufStart;
    int m30;
    void* m34;
    void* m38;
    unsigned int m_nGrowSize;
    unsigned int m_nHashSize;
};

CArchive::CArchive(CFile* file, unsigned int mode, int size, void* buffer) : m_strFileName(file->GetFilePath())
{
    m_nObjectSchema = (unsigned int)-1;
    m_nMode = mode;
    m_pFile = file;
    m38 = 0;
    m34 = 0;
    m_pDocument = 0;
    m_bForceFlat = 1;
    if (IsStoring())
        m_nGrowSize = 0x10;
    else
        m_nGrowSize = 0x40;
    m_lpBufStart = (unsigned char*)buffer;
    m_bUserBuf = 1;
    m_nHashSize = 0x89;
    m_bDirectBuffer = 0;
    if (size < 128)
    {
        m_nBufSize = 128;
        m_lpBufStart = 0;
    }
    else
        m_nBufSize = size;
    size = m_nBufSize;
    if (m_lpBufStart == 0)
    {
        m_bDirectBuffer = file->GetBufferPtr(3);
        if (!m_bDirectBuffer)
        {
            m_lpBufStart = (unsigned char*)operator new(m_nBufSize);
            m_bUserBuf = 0;
        }
        else
            size = 0;
    }
    m_lpBufMax = m_lpBufStart + size;
    m_lpBufCur = (m_nMode & 1) ? m_lpBufMax : m_lpBufStart;
}
