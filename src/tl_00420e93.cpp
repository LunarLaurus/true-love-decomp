// 0x00420e93 MATCH flags=/O1 /GX size=208
// SYMBOL: ?fn_00420e93@@YGHPADPBD@Z
// 0x00427854 MATCH flags=/O1 /GX size=8
// SYMBOL: ?fn_00420e93@@YGHPADPBD@Z|cleanup:0
// 0x0042785c MATCH flags=/O1 /GX size=10
// SYMBOL: ?fn_00420e93@@YGHPADPBD@Z|cleanup:1
extern "C" const char* g_0042f828;
extern "C" __declspec(dllimport) unsigned long __stdcall GetFullPathNameA(const char*, unsigned long, char*, char**);
extern "C" __declspec(dllimport) char* __stdcall lstrcpynA(char*, const char*, int);
extern "C" __declspec(dllimport) char* __stdcall lstrcpyA(char*, const char*);
extern "C" __declspec(dllimport) int __stdcall GetVolumeInformationA(const char*, char*, unsigned long, unsigned long*,
    unsigned long*, unsigned long*, char*, unsigned long);
extern "C" __declspec(dllimport) char* __stdcall CharUpperA(char*);

struct FindData
{
    char m00[0x2c];
    char cFileName[260];
    char m130[0x10];
};

extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char*, FindData*);
extern "C" __declspec(dllimport) int __stdcall FindClose(void*);

class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    ~CString();
    operator const char*() const { return m_pchData; }
    const char* m_pchData;
};

void __stdcall fn_00420f63(const char*, CString&);

int __stdcall fn_00420e93(char* out, const char* in)
{
    char* part;
    if (!GetFullPathNameA(in, 260, out, &part))
    {
        lstrcpynA(out, in, 260);
        return 0;
    }
    CString root;
    fn_00420f63(out, root);
    unsigned long flags;
    unsigned long dummy;
    if (!GetVolumeInformationA(root, 0, 0, 0, &dummy, &flags, 0, 0))
        return 0;
    if (!(flags & 2))
        CharUpperA(out);
    if (!(flags & 4))
    {
        FindData data;
        void* h = FindFirstFileA(in, &data);
        if (h != (void*)-1)
        {
            FindClose(h);
            lstrcpyA(part, data.cFileName);
        }
    }
    return 1;
}
