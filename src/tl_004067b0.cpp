// 0x004067b0 MATCH flags=/O2 size=122
// SYMBOL: ?fn_004067b0@S@@QAEXHIH@Z
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);
struct Player { void fn_00407180(int); };
struct Wave { void fn_00414bb0(int); };
struct Base { void fn_004240dc(int, unsigned int, int); };
struct S : public Base
{
    char pad[0xbc];
    Wave* wave;
    Player* player;
    void fn_004067b0(int, unsigned int, int);
};

void S::fn_004067b0(int active, unsigned int thread, int reason)
{
    fn_004240dc(active, thread, reason);
    if (active)
    {
        if (player)
            player->fn_00407180(0);
        if (wave)
            wave->fn_00414bb0(0);
        SendMessageA((void*)0xffff, 0x283, 0x21, 0);
    }
    else
    {
        if (player)
            player->fn_00407180(1);
        if (wave)
            wave->fn_00414bb0(1);
    }
}
