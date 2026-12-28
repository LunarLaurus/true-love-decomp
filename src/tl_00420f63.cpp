// 0x00420f63 MATCH flags=/O1 size=198
// SYMBOL: ?fn_00420f63@@YGXPBDAAVCString@@@Z
// AfxGetRoot, as tables/mfc_functions.csv names it. Each branch cuts the path itself.
extern "C" __declspec(dllimport) char* __stdcall lstrcpynA(char*, const char*, int);
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" unsigned char* __cdecl fn_004164af(const unsigned char*);

class CString
{
public:
    char* GetBuffer(int);
    void ReleaseBuffer(int);
    char* m_pchData;
};

inline int IsDirSep(char c) { return c == '\\' || c == '/'; }
inline char* Next(const char* p) { return (char*)fn_004164af((const unsigned char*)p); }

void __stdcall fn_00420f63(const char* path, CString& root)
{
    char* buffer = root.GetBuffer(260);
    memset(buffer, 0, 260);
    lstrcpynA(buffer, path, 260);
    char* p;
    for (p = buffer; *p != 0; p = Next(p))
    {
        if (IsDirSep(*p) && IsDirSep(p[1]))
            break;
    }
    if (*p != 0)
    {
        p += 2;
        while (*p != 0 && !IsDirSep(*p))
            p = Next(p);
        if (*p != 0)
            p = Next(p);
        while (*p != 0 && !IsDirSep(*p))
            p = Next(p);
        if (*p != 0)
            p[1] = 0;
    }
    else
    {
        p = buffer;
        while (*p != 0 && !IsDirSep(*p))
            p = Next(p);
        if (*p != 0)
            p[1] = 0;
    }
    root.ReleaseBuffer(-1);
}
