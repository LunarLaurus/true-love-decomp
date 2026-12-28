// 0x00425a05 MATCH flags=/O1 /GX size=99
// SYMBOL: ??0S3@@QAE@H@Z
// MFC AFX_MODULE_STATE's constructor. Names and types are guesses; the three List members have the shape of MFC's simple lists.
// The gate needs --symbols tables/eh_symbols.toml for this file.
struct List { void *head; int next; List() { head = 0; next = 0; } void Construct(int n) { next = n; } };
struct Slot { int f0; int index; int f8; int fc[4]; int f1c; int f20; Slot() { index = -1; f8 = 0; f1c = 0; f20 = 0; } };
struct S3 {
    virtual ~S3();
    int unk4[4];
    char dll;
    int f18;
    List first;
    List second;
    int unk2c;
    int f30;
    int unk34[1026];
    List third;
    int pad1044;
    Slot slot;
    S3(int isDll);
};

S3::S3(int isDll)
{
    second.Construct(0x1c);
    first.Construct(0x14);
    f18 = 0;
    dll = isDll;
    f30 = 1;
    third.Construct(0x18);
}
