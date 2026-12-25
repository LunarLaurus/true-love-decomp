// 0x004051e0 MATCH flags=/O2 size=94
extern "C" __declspec(dllimport) void* __stdcall GlobalLock(void*);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void*);

struct Entry
{
    int a, b, c, d;
};

struct Hdr
{
    int h0, h4, h8;
    Entry e[1];
};

struct M
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual int v30();
};

struct S
{
    int f0;
    int f4;
    M f8;
    int fc, f10, f14;
    short f18;
    short f1a;
    void* f1c;
    short f20;
    int fn_004051e0();
};

int S::fn_004051e0()
{
    if (f18 < 0)
        return -1;
    if (f18 > 0)
    {
        if (f20 < 0)
            return -1;
        Hdr* h = (Hdr*)GlobalLock(f1c);
        if (!h)
            return -1;
        int r = h->e[f20 + 1].a - h->e[f20].a;
        GlobalUnlock(f1c);
        return r;
    }
    M* m = &f8;
    return m->v30();
}
