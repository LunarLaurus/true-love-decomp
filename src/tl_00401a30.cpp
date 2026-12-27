// 0x00401a30 MATCH flags=/O2 size=230
// SYMBOL: ?fn_00401a30@S@@QAEHJ@Z
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
extern "C" __declspec(dllimport) int __stdcall IsIconic(void*);
extern "C" __declspec(dllimport) int __stdcall CloseWindow(void*);
struct Screen { int fn_004093c0(); int fn_00409430(); };
struct App
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void OnDone();
    int unk4[6];
    void* m_hWnd;
    int unk20[45];
    Screen* fd4;
    void fn_00406ba0(unsigned long);
    int Iconic() { return ::IsIconic(m_hWnd); }
};
extern App* g_00430af4;
extern "C" int g_00430af8;
extern "C" int g_00430afc;
struct S
{
    char pad[0x180];
    unsigned long last;
    int fn_00401a30(long);
};

int S::fn_00401a30(long)
{
    while (g_00430afc < 50)
    {
        if (g_00430af8)
            return 0;
        unsigned long now = timeGetTime();
        if (now > last + 17)
        {
            g_00430af4->fn_00406ba0(now);
            last = now;
        }
        if (g_00430af4->Iconic() || !g_00430af4->fd4->fn_004093c0())
            break;
        g_00430afc++;
        if (!g_00430af4->fd4->fn_00409430())
        {
            CloseWindow(g_00430af4->m_hWnd);
            g_00430af4->OnDone();
            g_00430af8 = 1;
        }
    }
    g_00430afc = 0;
    return 1;
}
