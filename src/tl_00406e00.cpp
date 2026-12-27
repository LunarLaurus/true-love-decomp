// 0x00406e00 MATCH flags=/O2 /GX size=447
// SYMBOL: ?fn_00406e00@S@@QAEHPAVCFile@@I@Z
// 0x00427260 MATCH flags=/O2 /GX size=8
// SYMBOL: ?fn_00406e00@S@@QAEHPAVCFile@@I@Z|cleanup:0
// 0x00427268 MATCH flags=/O2 /GX size=10
// SYMBOL: ?fn_00406e00@S@@QAEHPAVCFile@@I@Z|cleanup:1
typedef unsigned int size_t;
void* operator new(size_t);
void operator delete(void*);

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
    virtual void Write(const void* buffer, unsigned int count);
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void Close();
    int f4, f8, fc;
};

struct OpenParms
{
    unsigned long callback;
    unsigned int device;
    const char* type;
    const char* element;
    const char* alias;
};
struct SetParms
{
    unsigned long callback;
    unsigned long format;
    unsigned long audio;
};
struct StatusParms
{
    unsigned long callback;
    unsigned long result;
    unsigned long item;
    unsigned long track;
};

extern "C" __declspec(dllimport) unsigned long __stdcall mciSendCommandA(unsigned int, unsigned int, unsigned long, unsigned long);
extern char g_0042f3e0[];

// STAND-IN: S, file name at +0x1c, length unknown
struct S
{
    int f0;
    unsigned int device;
    unsigned long length;
    char fc[0x10];
    char path[1];
    void fn_00407100();
    int fn_00406e00(CFile* source, unsigned int size);
};

int S::fn_00406e00(CFile* source, unsigned int size)
{
    if (f0)
    {
        fn_00407100();
        char* buffer = new char[0x800];
        CFile file;
        if (!file.Open(path, 0x1001, 0))
            return 0;
        for (unsigned int blocks = size >> 11; blocks; --blocks)
        {
            source->Read(buffer, 0x800);
            file.Write(buffer, 0x800);
            size -= 0x800;
        }
        if (size)
        {
            source->Read(buffer, size);
            file.Write(buffer, size);
        }
        delete buffer;
        file.Close();
        OpenParms open;
        open.type = (const char*)523;
        open.element = path;
        open.alias = g_0042f3e0;
        if (mciSendCommandA(0, 0x803, 0x3600, (unsigned long)&open))
            return 0;
        device = open.device;
        SetParms set;
        set.format = 0;
        mciSendCommandA(device, 0x80d, 0x400, (unsigned long)&set);
        StatusParms status;
        status.item = 1;
        mciSendCommandA(device, 0x814, 0x100, (unsigned long)&status);
        length = status.result;
    }
    return 1;
}
