// 0x0042171f MATCH flags=/O1 /GX size=130
// SYMBOL: ?fn_0042171f@@YG?AVCString@@XZ
// 0x00427b58 MATCH flags=/O1 /GX size=8
// SYMBOL: ?fn_0042171f@@YG?AVCString@@XZ|cleanup:0
// 0x00427b60 MATCH flags=/O1 /GX size=23
// SYMBOL: ?fn_0042171f@@YG?AVCString@@XZ|cleanup:1
// 0x00427b77 MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_0042171f@@YG?AVCString@@XZ|cleanup:2
extern "C" const char* g_0042f828;
class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    CString(const CString&);
    ~CString();
    char* GetBuffer(int);
    void ReleaseBuffer(int);
    const char* m_pchData;
};

struct Info { char m00[0x12]; char name[0x106]; };

void __stdcall fn_004217d0(Info*);
void __stdcall fn_00421029(const char*, char*, int);

CString __stdcall fn_0042171f()
{
    Info info;
    fn_004217d0(&info);
    CString s;
    fn_00421029(info.name, s.GetBuffer(0x100), 0x100);
    s.ReleaseBuffer(-1);
    return s;
}
