// 0x00422dfa MATCH flags=/O1 /GX size=76
// SYMBOL: ??1CMemFile@@UAE@XZ
// 0x004279ec MATCH flags=/O1 /GX size=8
// SYMBOL: ??1CMemFile@@UAE@XZ|cleanup:0
// 0x004279f4 MATCH flags=/O1 /GX size=10
// SYMBOL: ??1CMemFile@@UAE@XZ|cleanup:1
class CFile
{
public:
    virtual ~CFile();
    int m04[3];
};

class CMemFile : public CFile
{
public:
    virtual ~CMemFile();
    void Close();
    unsigned int m_nGrowBytes;
    unsigned long m_nPosition;
    unsigned long m_nBufferSize;
    unsigned long m_nFileSize;
    unsigned char* m_lpBuffer;
};

CMemFile::~CMemFile()
{
    if (m_lpBuffer)
        Close();
    m_nFileSize = m_nBufferSize = m_nPosition = m_nGrowBytes = 0;
}
