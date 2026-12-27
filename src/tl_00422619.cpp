// 0x00422619 MATCH flags=/O1 size=194
// SYMBOL: ?FillBuffer@CArchive@@QAEXI@Z
extern "C" void* __cdecl fn_004164d0(void*, const void*, unsigned int);

class CFile
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual long Seek(long, unsigned int);
    virtual void v11(); virtual void v12();
    virtual unsigned int Read(void*, unsigned int);
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual unsigned int GetBufferPtr(unsigned int, unsigned int, void**, void**);
};

void __stdcall fn_004229aa(int, const char*);

class CArchive
{
public:
    void FillBuffer(unsigned int);
    int m00[2];
    int m_bDirectBuffer;
    int m0c[4];
    unsigned int m_nBufSize;
    CFile* m_pFile;
    unsigned char* m_lpBufCur;
    unsigned char* m_lpBufMax;
    unsigned char* m_lpBufStart;
};

void CArchive::FillBuffer(unsigned int needed)
{
    unsigned int unused = m_lpBufMax - m_lpBufCur;
    unsigned long total = needed + unused;
    if (!m_bDirectBuffer)
    {
        if (m_lpBufCur > m_lpBufStart)
        {
            if ((int)unused > 0)
            {
                fn_004164d0(m_lpBufStart, m_lpBufCur, unused);
                m_lpBufCur = m_lpBufStart;
                m_lpBufMax = m_lpBufStart + unused;
            }
            unsigned int actual = unused;
            unsigned int left = m_nBufSize - unused;
            unsigned int got;
            unsigned char* temp = m_lpBufStart + unused;
            do
            {
                got = m_pFile->Read(temp, left);
                temp += got;
                actual += got;
                left -= got;
            } while (got > 0 && left > 0 && actual < needed);
            m_lpBufCur = m_lpBufStart;
            m_lpBufMax = m_lpBufStart + actual;
        }
    }
    else
    {
        if (unused != 0)
            m_pFile->Seek(-(long)unused, 1);
        m_pFile->GetBufferPtr(0, m_nBufSize, (void**)&m_lpBufStart, (void**)&m_lpBufMax);
        m_lpBufCur = m_lpBufStart;
    }
    if ((unsigned long)(m_lpBufMax - m_lpBufCur) < total)
        fn_004229aa(3, 0);
}
