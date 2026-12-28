// 0x00401370 OPEN flags=/O2 /GX size=722
// SYMBOL: ?fn_00401370@S@@QAEHXZ
// OPEN: first difference: byte 70 (0x004013b6), the target compares the RegOpenKeyExA result with a zero register; `type` and `path` also take each other's stack slots.
// Tried: declaration orders, local names, spellings of the test, all Reddington drafts, Reddington search (375 spellings, none nearer).
// DISTANCE order=8 size=0 slots=18 regs_local=0 regs_eval=0 bytes=11
// 0x00426f1b MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00401370@S@@QAEHXZ|cleanup:1
// 0x00426f26 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00401370@S@@QAEHXZ|cleanup:2
extern char* g_0042f828;
extern char* g_0042f248;
extern char* g_0042f254;
extern char* g_0042f258;
extern char* g_0042f25c;
extern char* g_0042f260;
extern char* g_0042f264;
extern char* g_0042f268;
extern char* g_0042f26c;
extern char* g_0042f270;

class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    ~CString();
    const CString& operator=(const CString& other);
    const CString& operator=(const char* text);
    const CString& operator=(const unsigned char* text) { *this = (const char*)text; return *this; }
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};
CString __stdcall operator+(const CString& a, const char* b);

class CFile
{
public:
    CFile();
    virtual ~CFile();
    int Open(const char* name, unsigned int flags, void* error);
    void Close();
    int f4, f8, fc;
};

typedef void* HKEY;
extern "C" __declspec(dllimport) long __stdcall RegOpenKeyExA(HKEY, const char*, unsigned long, unsigned long, HKEY*);
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExA(HKEY, const char*, unsigned long*, unsigned long*, unsigned char*, unsigned long*);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(HKEY);

struct S
{
    // STAND-IN: S, members before +0x160 unused here
    char pad0[0x160];
    CString saveDir;
    CString dataDir;
    CString voiceDir;
    CString title;
    CString scenario;
    int language;
    int fn_00401370();
};

int S::fn_00401370()
{
    HKEY key;
    unsigned long size;
    unsigned long type;
    unsigned char text[0x100];
    int result = 1;
    long status;

    status = RegOpenKeyExA((HKEY)0x80000001, g_0042f248, 0, 0x20019, &key);
    if (status)
        return 0;
    size = 0x100;
    if (RegQueryValueExA(key, g_0042f254, 0, &type, text, &size))
        result = 0;
    else
    {
        title = text;
        size = 0x100;
        if (RegQueryValueExA(key, g_0042f25c, 0, &type, text, &size))
            result = 0;
        else
        {
            dataDir = text;
            size = 0x100;
            if (RegQueryValueExA(key, g_0042f260, 0, &type, text, &size))
                result = 0;
            else
            {
                voiceDir = text;
                size = 0x100;
                if (RegQueryValueExA(key, g_0042f264, 0, &type, text, &size))
                    result = 0;
                else
                {
                    saveDir = text;
                    size = 0x100;
                    if (RegQueryValueExA(key, g_0042f258, 0, &type, text, &size))
                        result = 0;
                    else
                    {
                        scenario = text;
                        size = 4;
                        if (RegQueryValueExA(key, g_0042f268, 0, &type, (unsigned char*)&language, &size))
                            result = 0;
                        else
                        {
                            CString path = saveDir + g_0042f270;
                            CFile file;
                            if (!file.Open(path, 0, 0))
                                result = 0;
                            else
                            {
                                file.Close();
                                path = saveDir + g_0042f26c;
                                if (!file.Open(path, 0, 0))
                                    result = 0;
                                else
                                    file.Close();
                            }
                        }
                    }
                }
            }
        }
    }
    RegCloseKey(key);
    return result;
}
