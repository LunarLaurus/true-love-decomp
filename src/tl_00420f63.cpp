// 0x00420f63 OPEN flags=/O1 size=198
// SYMBOL: ?fn_00420f63@@YGXPBDAAVCString@@@Z
// OPEN: first difference: size differs: the object's function "?fn_00420f63@@YGXPBDAAVCString@@@Z" is 200 bytes, declared 198
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=21 size=2 slots=0 regs_local=0 regs_eval=0 bytes=50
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
    }
    else
    {
        p = buffer;
        while (*p != 0 && !IsDirSep(*p))
            p = Next(p);
    }
    if (*p != 0)
        p[1] = 0;
    root.ReleaseBuffer(-1);
}
