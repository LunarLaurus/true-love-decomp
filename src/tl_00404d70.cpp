// 0x00404d70 MATCH flags=/O2 /GX size=953
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z
// 0x00427120 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:0
// 0x0042712b MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:1
// 0x00427136 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:2
// 0x00427141 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:3
// 0x0042714c MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:4
// 0x00427157 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:5
// 0x00427162 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:6
// 0x0042716d MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:7
// 0x00427178 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:8
// 0x00427183 MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:9
// 0x0042718e MATCH flags=/O2 /GX size=11
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:10
// 0x00427199 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_00404d70@Script@@QAEPAVCFile@@PBD@Z|cleanup:11
extern char* g_0042f828;

class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    CString(const char* text);
    ~CString();
    const CString& operator=(const CString& other);
    const CString& operator=(const char* text);
    int Find(char c) const;
    int LoadString(unsigned int id);
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};
CString __stdcall operator+(const CString& a, const CString& b);
CString __stdcall operator+(const CString& a, const char* b);
CString __stdcall operator+(const char* a, const CString& b);

class CFile
{
public:
    virtual void v0();
    virtual ~CFile();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7();
    virtual int Open(const char* name, unsigned int flags, void* error);
    virtual void v9();
    virtual long Seek(long off, unsigned int from);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void Close();
    int f4, f8, fc;
};

extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void*);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void*);
extern "C" int fn_00415a28(char*, const char*, ...);
extern "C" int fn_004159f0(const char*, const char*, unsigned int);
int __stdcall fn_00422c75(const char* text, unsigned int type, unsigned int help);

struct Entry
{
    char name[12];
    long offset;
};

struct Script
{
    CString path;
    CString extra;
    CFile file;
    short count;
    void* memory;
    short current;
    CFile* fn_00404d70(const char* name);
};

CFile* Script::fn_00404d70(const char* name)
{
    if (count < 0)
    {
        CString message;
        message.LoadString(0x7532);
        char text[0x80];
        fn_00415a28(text, message, name);
        fn_00422c75(text, 0x10, 0);
        return 0;
    }
    else if (count == 0)
    {
        CString full;
        if (CString(name).Find('.') < 0)
            full = path + name + extra;
        else
            full = path + name;
        if (!file.Open(full, 0, 0))
        {
            CString message;
            message.LoadString(0x7532);
            char text[0x80];
            fn_00415a28(text, message, (const char*)full);
            fn_00422c75(text, 0x10, 0);
            return 0;
        }
        return &file;
    }
    else
    {
        CString wanted;
        if (CString(name).Find('.') < 0)
            wanted = name + extra;
        else
            wanted = name;
        if (file.Open(path, 0, 0))
        {
            Entry* entries = (Entry*)GlobalLock(memory);
            if (entries)
            {
                for (short i = 0; i < count; ++i)
                {
                    if (!fn_004159f0(wanted, entries[i].name, 12))
                    {
                        current = i;
                        file.Seek(entries[i].offset, 0);
                        GlobalUnlock(memory);
                        return &file;
                    }
                }
                GlobalUnlock(memory);
            }
            file.Close();
        }
        CString message;
        message.LoadString(0x7532);
        char text[0x80];
        fn_00415a28(text, message, (const char*)wanted);
        fn_00422c75(text, 0x10, 0);
        return 0;
    }
}
