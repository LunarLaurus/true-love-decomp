// 0x004136a0 MATCH flags=/O2 size=407
struct POINT { long x, y; };
struct Screen { char pad0[0x1044]; int scene; char pad1[0x48]; int alternate; int Plays() { return scene >= 0x64 && (scene <= 0x65 || scene == 0x67); } };
struct View { void fn_00403b00(POINT*); void fn_00403e60(POINT*); void fn_004039c0(POINT*); void fn_00404360(); };
struct Other { void fn_00405a40(POINT*); void fn_00405c10(POINT*); void fn_004059c0(POINT*); void fn_00405fc0(); };
struct Panel { void fn_004077c0(); void fn_004078d0(); void fn_004079d0(); };
struct Sound { void fn_004149e0(); void fn_00414a70(); };
struct App { int unk0[47]; Sound* sound; int unkc0; int unkc4; int playing; int unkcc; int unkd0; Screen* fd4; View* fd8; Panel* panels[5]; int unkf0; Other* ff4; };
extern App* g_00430af4;
struct Base { int fn_0041e492(); };
struct S : public Base
{
    char pad0[0x2434];
    int busy;
    int unk2438;
    unsigned char state;
    int active;
    int f2444;
    int f2448;
    int f244c;
    POINT last;
    void fn_00410010(int amount, int flag);
    void fn_00410070(int amount, int flag);
    void fn_004100d0(int amount, int flag);
    void fn_00410130(int amount, int flag);
    void fn_004136a0(unsigned int, POINT);
};

#define LESS(a, b) ((a) < (b) ? (a) : (b))
void S::fn_004136a0(unsigned int flags, POINT point)
{
    if (busy == -1)
    {
        if (!g_00430af4->fd4->alternate)
            g_00430af4->fd8->fn_004039c0(&point);
        else
            g_00430af4->ff4->fn_004059c0(&point);
    }
    else if (state == 3)
    {
        if (flags & 1)
        {
            if (busy == 4)
            {
                int d = point.y - last.y;
                if (d < 0)
                    fn_00410130(LESS(-d, unk2438 + f2448), 0);
                else
                    fn_004100d0(LESS(d, -f2448), 0);
            }
            else if (busy == 6)
            {
                int d = point.y - last.y;
                if (d < 0)
                    fn_00410130(LESS(-d, f2448), 0);
                else
                    fn_004100d0(LESS(d, unk2438 - f2448), 0);
            }
            else
            {
                int d = point.x - last.x;
                if (d < 0)
                    fn_00410010(LESS(-d, unk2438 + f2444), 0);
                else
                    fn_00410070(LESS(d, -f2444), 0);
            }
            last = point;
        }
        else
        {
            POINT none = { -1, -1 };
            last = none;
        }
    }
    fn_0041e492();
}
