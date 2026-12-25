// 0x0041df00 OPEN flags=/O1 size=79
// OPEN: gate says "DIFFERENT size differs: the object's function is 83 bytes, declared 79" at /O1 (also with /Oy-) and
// 112 bytes at /O2, for the form below (the SetWindowPos call or the virtual call at +0x9c).
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(void*, void*, int, int, int, int, unsigned int);

struct S;

struct V
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98();
    virtual int v9c(S*, int, int, int, int, unsigned int);
};

struct S
{
    int f0, f4, f8, fc, f10, f14, f18;
    void* f1c;
    int f20, f24, f28, f2c, f30, f34;
    V* f38;
    int fn_0041df00(S* p0, int p1, int p2, int p3, int p4, unsigned int p5);
};

int S::fn_0041df00(S* p0, int p1, int p2, int p3, int p4, unsigned int p5)
{
    if (!f38)
    {
        void* h = p0 ? p0->f1c : 0;
        return SetWindowPos(f1c, h, p1, p2, p3, p4, p5);
    }
    return f38->v9c(p0, p1, p2, p3, p4, p5);
}
