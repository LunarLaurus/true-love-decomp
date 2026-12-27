// 0x00413ba0 MATCH flags=/O2 size=53
// SYMBOL: ?fn_00413ba0@S@@QAEXXZ
struct POINT { long x, y; };
struct Screen { char pad[0x1090]; int alternate; };
struct View { void fn_00403bb0(POINT*); void fn_00403ec0(POINT*); void fn_00404130(); void fn_00404160(); };
struct Other { void fn_00405a90(POINT*); void fn_00405c50(POINT*); void fn_00405db0(); void fn_00405df0(); void fn_00405e40(); void fn_00405e70(); };
struct Panel { void fn_004077f0(long, long); void fn_00407860(long, long); };
struct App { int unk0[53]; Screen* fd4; View* fd8; Panel* panels[5]; int unkf0; Other* ff4; };
extern App* g_00430af4;
struct S { char pad[0x2434]; int busy; void fn_00413ba0(); };

void S::fn_00413ba0()
{
    if (busy == -1)
    {
        if (!g_00430af4->fd4->alternate)
            g_00430af4->fd8->fn_00404160();
        else
            g_00430af4->ff4->fn_00405df0();
    }
}
