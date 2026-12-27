// 0x0040ec50 MATCH flags=/O2 /GX size=417
// SYMBOL: ?fn_0040ec50@S@@QAEXPAVCFile@@@Z
// 0x00427490 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_0040ec50@S@@QAEXPAVCFile@@@Z|cleanup:0
// 0x00427498 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_0040ec50@S@@QAEXPAVCFile@@@Z|cleanup:1
class CFile;

// STAND-IN: CArchive as MFC lays it out (0x44 bytes); only the read pointers are named.
class CArchive
{
public:
    CArchive(CFile*, unsigned int, int, void*);
    ~CArchive();
    void FillBuffer(unsigned int);
    void Close();
    CArchive& operator>>(unsigned char& by)
    {
        if (m_lpBufCur + sizeof(unsigned char) > m_lpBufMax)
            FillBuffer(m_lpBufCur - m_lpBufMax + sizeof(unsigned char));
        by = *(unsigned char*)m_lpBufCur;
        m_lpBufCur += sizeof(unsigned char);
        return *this;
    }
    char pad[0x24];
    unsigned char* m_lpBufCur;
    unsigned char* m_lpBufMax;
    char pad2c[0x18];
};


struct S
{
    int f0;
    char* f4;
    int f8;
    void fn_0040ec50(CFile*);
};

void S::fn_0040ec50(CFile* file)
{
    if (f4)
    {
        CArchive ar(file, 1, 0x1000, 0);
        unsigned char high;
        unsigned char low;
        ar >> high;
        ar >> low;
        char* row;
        char* out;
        int mode;
        switch ((high << 8) | low)
        {
        case 0x89ce:
            mode = 2;
            ar >> low;
            out = row = f4;
            break;
        case 0x9597:
            mode = 0;
            out = row = f4;
            break;
        default:
            mode = ((high << 8) | low) == 0x97d1 ? 1 : 3;
            out = row = f4;
            break;
        }
        unsigned char c;
        for (;;)
        {
            ar >> c;
            switch (mode)
            {
            case 0:
                c = (c >> 2) | (c << 6);
                break;
            case 1:
                c = ~c;
                break;
            case 2:
                c ^= low;
                break;
            }
            *out++ = c;
            if (c == 0x1a)
                break;
            if (c == 0)
            {
                *out = c;
                row += f8;
                out = row;
            }
        }
        ar.Close();
    }
}
