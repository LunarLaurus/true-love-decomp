// 0x0040a1b0 MATCH flags=/O2 size=394
struct Text { void fn_004022d0(unsigned short a, unsigned short b, unsigned short c, unsigned short d); void fn_00402170(); void fn_004036f0(int id); void fn_00403730(int s); void fn_004055c0(int id); void fn_004055d0(int s); };
struct View { char pad_0000[0xd8]; Text* fd8; char pad_00dc[0x18]; Text* ff4; };
extern View* g_00430af4;
struct Table { void fn_0040eef0(unsigned short* value); };
struct S2
{
    char pad_0000[0x10];
    Table* f10;
    char pad_0014[0x100c];
    unsigned short f1020, f1022, f1024, f1026, f1028, f102a, f102c, f102e;
    char pad_1030[0x14];
    int f1044;
    char pad_1048[0x40];
    unsigned char* f1088;
    int f108c;
    int f1090;
    int fn_00409dd0(int id);
    int fn_0040a1b0();
};
static inline unsigned short ReadWord(unsigned char* p)
{
    unsigned short w;
    ((unsigned char*)&w)[1] = p[0];
    ((unsigned char*)&w)[0] = p[1];
    return w;
}
int S2::fn_0040a1b0()
{
    unsigned char* p = f1088;
    int id = ReadWord(p);
    p += 2;
    unsigned short value;
    if (f108c) {
        value = ReadWord(p);
        f10->fn_0040eef0(&value);
    } else {
        value = *p;
    }
    if (f108c) {
        g_00430af4->fd8->fn_004022d0(f1020, f1022, f1024, f1026);
        g_00430af4->fd8->fn_004036f0(value);
        g_00430af4->fd8->fn_00402170();
        g_00430af4->fd8->fn_00403730(fn_00409dd0(id));
    } else if (f1090) {
        g_00430af4->ff4->fn_004022d0(f1028, f102a, f102c, f102e);
        g_00430af4->ff4->fn_004055c0(value);
        g_00430af4->ff4->fn_00402170();
        g_00430af4->ff4->fn_004055d0(fn_00409dd0(id));
    } else {
        f1044 = -1;
    }
    return 1;
}
