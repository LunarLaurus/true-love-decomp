// 0x0040cc30 MATCH flags=/O2 size=182
// SYMBOL: ?fn_0040cc30@S3@@QAEHXZ
struct Image
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void Load(int, int);
    virtual void v11();
    virtual int Size();
};
struct App;
struct Sound { int fn_004147e0(Image*, int, App*); int fn_004148f0(); };
struct Flags { char fn_004052e0(int); };
struct App { int unk0[47]; Sound* fbc; int unkc0; int unkc4; int fc8; };
extern App* g_00430af4;

struct S3
{
    int unk0[5];
    Flags* f14;
    int unk18[1035];
    int f1044;
    int unk1048[3];
    char* f1054;
    int unk1058[18];
    Image* f10a0[1];
    int fn_0040cc30();
};

int S3::fn_0040cc30()
{
    char data[6];
    for (int i = 0; i < 6; i++)
        data[i] = *f1054++;
    if (f14->fn_004052e0(0xe))
    {
        int n = data[5];
        Image*& image = f10a0[n];
        if (image)
        {
            char wait = data[4];
            g_00430af4->fc8 = wait;
            image->Load(0, 0);
            int size = image->Size();
            if (g_00430af4->fbc->fn_004147e0(image, size, g_00430af4) &&
                g_00430af4->fbc->fn_004148f0() && wait)
                return 1;
        }
    }
    f1044 = -1;
    return 1;
}
