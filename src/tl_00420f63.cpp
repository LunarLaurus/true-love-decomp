// 0x00420f63 OPEN flags=/O1 size=198
// SYMBOL: ?fn_00420f63@@YGXPBDAAVCString@@@Z
// GATE: byte 89 (address 0x00420fbc) differs; DISTANCE order=26 size=0 slots=0 regs_local=0 regs_eval=0 bytes=79
// OPEN: closest spelling Reddington search found (patches 0007 and 0008)
extern "C" __declspec(dllimport) char *__stdcall lstrcpynA(char*, const char*, int);
extern "C" void *__cdecl memset(void*, int, unsigned int);
extern "C" unsigned char *__cdecl fn_004164af(const unsigned char*);
class CString { public:
    char* GetBuffer(int); void ReleaseBuffer(int); char *m_pchData; };
inline int IsDirSep(char c) { return c == '\\' || c == '/'; }
inline char* Next(const char* p) { return (char*)fn_004164af((const unsigned char*)p); }

void __stdcall fn_00420f63(const char *path, CString & root)
{
    char *v0;

    memset(v0 = root.GetBuffer(260), 0, 260);
    lstrcpynA(v0, path, 260);
    char *p;

    for (p = v0; *p != 0; p = Next(p)) {
        if (IsDirSep(*p) && IsDirSep(p[1])) {
            break;
        }
    }
    if (*p == 0) {
        p = v0;
        while ((*p != 0) && !IsDirSep(*p)) {
            p = Next(p);
        }
    } else {
        p += 2;
        while ((*p != 0) && !IsDirSep(*p)) {
            p = Next(p);
        }
        if (*p != 0) {
            p = Next(p);
        }
        while ((*p != 0) && !IsDirSep(*p)) {
            p = Next(p);
        }
    }
    if (*p != 0) {
        p[1] = 0;
    }
    root.ReleaseBuffer(-1);
}
