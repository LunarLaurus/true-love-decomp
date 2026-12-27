// 0x00413960 OPEN flags=/O2 size=286
// SYMBOL: ?fn_00413960@S@@QAEXIUPOINT@@@Z
// OPEN: first difference: byte 190 (address 0x00413a1e) differs
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
// DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=2 bytes=2
struct POINT { long x, y; };
// STAND-IN: Screen, scene at +0x1044, members before it unknown
struct Screen { char pad0[0x1044]; int scene; char pad1[0x48]; int alternate; int Plays() { return scene >= 0x64 && (scene <= 0x65 || scene == 0x67); } };
struct View { void fn_00403b00(POINT*); void fn_00403e60(POINT*); void fn_00404360(); };
struct Other { void fn_00405a40(POINT*); void fn_00405c10(POINT*); void fn_00405fc0(); };
struct Panel { void fn_004077c0(); void fn_004078d0(); void fn_004079d0(); };
struct Sound { void fn_004149e0(); void fn_00414a70(); };
struct App { int unk0[47]; Sound* sound; int unkc0; int unkc4; int playing; int unkcc; int unkd0; Screen* fd4; View* fd8; Panel* panels[5]; int unkf0; Other* ff4; };
extern App* g_00430af4;
struct Base { int fn_0041e492(); };
struct S : public Base
{
    // STAND-IN: S, busy at +0x2434, members before it unknown
    char pad0[0x2434];
    int busy;
    int unk2438;
    unsigned char state;
    int active;
    int f2444;
    int f2448;
    int f244c;
    POINT last;
    void fn_00413960(unsigned int, POINT);
};

void S::fn_00413960(unsigned int, POINT point)
{
    if (busy == -1)
    {
        if (!g_00430af4->fd4->alternate)
            g_00430af4->fd8->fn_00403e60(&point);
        else
            g_00430af4->ff4->fn_00405c10(&point);
        for (int i = 0; i < 5; i++)
            g_00430af4->panels[i]->fn_004078d0();
    }
    else if (busy < 10 || busy > 13)
    {
        if (active && !state)
            state = 1;
        if (state == 3)
        {
            state = 2;
            int next = 2;
            if (busy != 4)
                next = busy == 6 ? 3 : 0;
            busy = next;
        }
    }
    if (g_00430af4->fd4->Plays() && g_00430af4->playing)
    {
        g_00430af4->sound->fn_004149e0();
        g_00430af4->sound->fn_00414a70();
        g_00430af4->fd4->scene = -1;
    }
    fn_0041e492();
}
