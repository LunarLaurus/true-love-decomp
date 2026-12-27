// 0x0041dc0e MATCH flags=/O1 /GX size=116
// SYMBOL: ??H@YG?AVCString@@PBDABV0@@Z
// 0x004276ac MATCH flags=/O1 /GX size=8
// SYMBOL: ??H@YG?AVCString@@PBDABV0@@Z|cleanup:0
// 0x004276b4 MATCH flags=/O1 /GX size=23
// SYMBOL: ??H@YG?AVCString@@PBDABV0@@Z|cleanup:1
// 0x004276cb MATCH flags=/O1 /GX size=10
// SYMBOL: ??H@YG?AVCString@@PBDABV0@@Z|cleanup:2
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

CString __stdcall operator+(const char* a, const CString& b)
{
    CString s;
    s.ConcatCopy(CString::SafeStrlen(a), a, b.GetData()->nDataLength, b.m_pchData);
    return s;
}
