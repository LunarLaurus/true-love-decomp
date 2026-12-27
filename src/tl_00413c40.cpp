// 0x00413c40 MATCH flags=/O2 size=190
// SYMBOL: ?fn_00413c40@S@@QAEXXZ
struct Screen { char pad0[0x1044]; int scene; char pad1[0x48]; int alternate; };
struct View { void fn_00404190(); };
struct Other { void fn_00405ea0(); };
struct Panel { void fn_00407900(); };
struct App { int unk0[53]; Screen* fd4; View* fd8; Panel* panels[5]; int unkf0; Other* ff4; };
extern App* g_00430af4;
struct S
{
    char pad0[0x2434];
    int busy;
    int unk2438;
    unsigned char state;
    int active;
    int f2444;
    int f2448;
    void fn_00413c40();
};

void S::fn_00413c40()
{
    if (busy == -1)
    {
        if (!g_00430af4->fd4->alternate)
            g_00430af4->fd8->fn_00404190();
        else
            g_00430af4->ff4->fn_00405ea0();
        for (int i = 0; i < 5; i++)
            g_00430af4->panels[i]->fn_00407900();
    }
    else if (active && (busy < 10 || busy >= 14))
    {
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
        }
    }
}
