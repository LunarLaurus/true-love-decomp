// 0x004147e0 MATCH flags=/O2 size=264
extern "C" __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int, unsigned int);
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void*);
extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void*);
extern "C" __declspec(dllimport) int __stdcall waveOutOpen(void*, unsigned int, void*, unsigned long, unsigned long, unsigned long);
struct App { char pad_0000[0x104]; int f104; };
extern App* g_00430af4;
class File
{
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual unsigned int Read(void* buffer, unsigned int count);
};
struct Wnd
{
    char pad_0000[0x1c];
    void* m_hWnd;
    void* GetSafeHwnd() const { return this == 0 ? 0 : m_hWnd; }
};
struct S
{
    int f0;
    void* f4;
    void* f8;
    char* fc;
    char pad_0010[8];
    int f18;
    int f1c;
    char f20;
    int fn_004149e0();
    void fn_00414a70();
    void* fn_00414ae0();
    int fn_004147e0(File* file, unsigned long size, Wnd* wnd);
};
int S::fn_004147e0(File* file, unsigned long size, Wnd* wnd)
{
    if (f0) {
        if (f18) {
            g_00430af4->f104 = 0;
            fn_004149e0();
        }
        if (f4)
            fn_00414a70();
        f8 = GlobalAlloc(0x2002, size);
        if (!f8)
            return 0;
        fc = (char*)GlobalLock(f8);
        if (!fc) {
            GlobalFree(f8);
            f8 = 0;
            return 0;
        }
        int blocks = (unsigned int)size >> 15;
        f20 = 0;
        char* to = fc;
        for (int i = 0; i < blocks; i++) {
            file->Read(to, 0x8000);
            to += 0x8000;
            size -= 0x8000;
        }
        if (size)
            file->Read(to, size);
        void* format = fn_00414ae0();
        if (waveOutOpen(&f4, -1, format, (unsigned short)(unsigned long)wnd->GetSafeHwnd(), 0, 0x10000)) {
            fn_00414a70();
            return 0;
        }
    }
    return 1;
}
