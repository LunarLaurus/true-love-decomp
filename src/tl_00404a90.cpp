// 0x00404a90 MATCH flags=/O2 /GX size=616
// SYMBOL: ??0S@@QAE@PBD00@Z
// 0x00427080 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:0
// 0x0042708b MATCH flags=/O2 /GX size=14
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:1
// 0x00427099 MATCH flags=/O2 /GX size=14
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:2
// 0x004270a7 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:3
// 0x004270b2 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:4
// 0x004270bd MATCH flags=/O2 /GX size=11
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:5
// 0x004270c8 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:6
// 0x004270d3 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:7
// 0x004270de MATCH flags=/O2 /GX size=11
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:8
// 0x004270e9 MATCH flags=/O2 /GX size=10
// SYMBOL: ??0S@@QAE@PBD00@Z|cleanup:9
extern char* g_0042f828;
extern char g_0042f240[];
extern char g_0042f244[];

class CString
{
public:
    CString() { m_pchData = g_0042f828; }
    CString(const char* text);
    ~CString();
    const CString& operator=(const CString& other);
    const CString& operator+=(const char* text);
    int LoadString(unsigned int id);
    operator const char*() const { return m_pchData; }
    char* m_pchData;
};
CString __stdcall operator+(const CString& a, const CString& b);
CString __stdcall operator+(const char* a, const CString& b);

class CFile
{
public:
    CFile();
    virtual void v0();
    virtual ~CFile();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7();
    virtual int Open(const char* name, unsigned int flags, void* error);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual unsigned int Read(void* buffer, unsigned int count);
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void Close();
    int f4, f8, fc;
};

extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int, unsigned int);
extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void*);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void*);
extern "C" __declspec(dllimport) int __cdecl wsprintfA(char*, const char*, ...);
int __stdcall fn_00422cad(unsigned int id, unsigned int type, unsigned int help);
int __stdcall fn_00422c75(const char* text, unsigned int type, unsigned int help);

// STAND-IN: S, field at +0x20, use unknown beyond being set to -1
struct S
{
    CString path;
    CString extra;
    CFile file;
    short count;
    void* memory;
    short f20;
    S(const char* folder, const char* name, const char* suffix);
};

S::S(const char* folder, const char* name, const char* suffix)
{
    f20 = -1;
    path = CString(folder) + CString(name);
    if (*suffix)
        extra = g_0042f244 + CString(suffix);
    if (!file.Open(path, 0, 0))
    {
        path += g_0042f240;
        memory = 0;
        count = 0;
    }
    else
    {
        file.Read(&count, 2);
        memory = GlobalAlloc(0x42, count);
        void* data = memory ? GlobalLock(memory) : 0;
        if (!data)
        {
            file.Close();
            count = -1;
            fn_00422cad(0x7530, 0x10, -1);
        }
        else
        {
            if (file.Read(data, count) != count)
            {
                count = -1;
                CString message;
                char text[0x80];
                message.LoadString(0x7531);
                wsprintfA(text, message, name);
                fn_00422c75(text, 0x10, 0);
            }
            else
                count = (short)((unsigned int)count >> 4);
            file.Close();
            GlobalUnlock(memory);
        }
    }
}
