// 0x00423176 MATCH flags=/O1 /GX size=255
// SYMBOL: ?AfxFormatStrings@@YGXAAVCString@@PBDPBQBDH@Z
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char*);
extern "C" __declspec(dllimport) char* __stdcall lstrcpyA(char*, const char*);
extern "C" unsigned char g_00434121[];

inline int IsLead(char c) { return g_00434121[(unsigned char)c] & 4; }

class CString
{
public:
    char* GetBuffer(int);
    void ReleaseBuffer(int);
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};

void __stdcall AfxFormatStrings(CString& rString, const char* lpszFormat, const char* const* rglpsz, int nString)
{
    int nTotalLen = 0;
    const char* pstr = lpszFormat;
    while (*pstr != '\0')
    {
        if (pstr[0] == '%' && ((pstr[1] >= '0' && pstr[1] <= '9') || (pstr[1] >= 'A' && pstr[1] <= 'Z')))
        {
            int i;
            if (pstr[1] > '9')
                i = 9 + (pstr[1] - 'A');
            else
                i = pstr[1] - '1';
            pstr += 2;
            if (i >= nString)
                ++nTotalLen;
            else if (rglpsz[i] != 0)
                nTotalLen += lstrlenA(rglpsz[i]);
        }
        else
        {
            if (IsLead(*pstr))
                ++nTotalLen, ++pstr;
            ++pstr;
            ++nTotalLen;
        }
    }

    pstr = lpszFormat;
    char* pResult = rString.GetBuffer(nTotalLen);
    while (*pstr != '\0')
    {
        if (pstr[0] == '%' && ((pstr[1] >= '0' && pstr[1] <= '9') || (pstr[1] >= 'A' && pstr[1] <= 'Z')))
        {
            int i;
            if (pstr[1] > '9')
                i = 9 + (pstr[1] - 'A');
            else
                i = pstr[1] - '1';
            pstr += 2;
            if (i >= nString)
                *pResult++ = '?';
            else if (rglpsz[i] != 0)
            {
                lstrcpyA(pResult, rglpsz[i]);
                pResult += lstrlenA(pResult);
            }
        }
        else
        {
            if (IsLead(*pstr))
                *pResult++ = *pstr++;
            *pResult++ = *pstr++;
        }
    }
    rString.ReleaseBuffer((int)(pResult - (const char*)rString));
}
