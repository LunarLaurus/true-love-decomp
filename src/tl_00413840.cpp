// 0x00413840 MATCH flags=/O2 size=285
// SYMBOL: ?fn_00413840@S@@QAEXIUPOINT@@@Z
struct POINT { long x, y; };
struct Screen { char pad0[0x1044]; int scene; char pad1[0x48]; int alternate; };
struct View { void fn_00403b00(POINT*); void fn_00403e60(POINT*); void fn_00404360(); };
struct Other { void fn_00405a40(POINT*); void fn_00405c10(POINT*); void fn_00405fc0(); };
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
    void fn_00413840(unsigned int, POINT);
};

void S::fn_00413840(unsigned int, POINT point)
{
    if (busy == -1)
    {
        if (!g_00430af4->fd4->alternate)
            g_00430af4->fd8->fn_00403b00(&point);
        else
            g_00430af4->ff4->fn_00405a40(&point);
        for (int i = 0; i < 5; i++)
            g_00430af4->panels[i]->fn_004077c0();
    }
    else
    {
        if (!active || (busy >= 10 && busy < 14))
            return;
        switch (state)
        {
        case 0:
            state = 1;
            break;
        case 1:
            if (!f2444 && !f2448)
            {
                busy = -1;
                g_00430af4->fd4->scene = -1;
            }
            else
                state = 2;
            break;
        case 3:
            last = point;
            break;
        }
    }
    fn_0041e492();
}
