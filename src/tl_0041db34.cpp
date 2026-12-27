// 0x0041db34 MATCH flags=/O1 /GX size=102
// SYMBOL: ??H@YG?AVCString@@ABV0@0@Z
// 0x00427654 MATCH flags=/O1 /GX size=8
// SYMBOL: ??H@YG?AVCString@@ABV0@0@Z|cleanup:0
// 0x0042765c MATCH flags=/O1 /GX size=23
// SYMBOL: ??H@YG?AVCString@@ABV0@0@Z|cleanup:1
// 0x00427673 MATCH flags=/O1 /GX size=10
// SYMBOL: ??H@YG?AVCString@@ABV0@0@Z|cleanup:2
extern "C" const char* g_0042f828;
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char*);

struct CStringData { long nRefs; int nDataLength; int nAllocLength; };

class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    CString(const CString&);
    ~CString();
    CStringData* GetData() const { return ((CStringData*)m_pchData) - 1; }
    static int __stdcall SafeStrlen(const char* p) { return (p == 0) ? 0 : lstrlenA(p); }
    void ConcatCopy(int, const char*, int, const char*);
    const char* m_pchData;
};

CString __stdcall operator+(const CString& a, const CString& b)
{
    CString s;
    s.ConcatCopy(a.GetData()->nDataLength, a.m_pchData, b.GetData()->nDataLength, b.m_pchData);
    return s;
}
