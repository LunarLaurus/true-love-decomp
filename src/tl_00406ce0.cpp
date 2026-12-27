// 0x00406ce0 MATCH flags=/O2 size=116
extern "C" __declspec(dllimport) unsigned long __stdcall GetTempPathA(unsigned long, char *);
#include <string.h>
extern char g_0042f3e8[];
struct Player { int fn_00406d80(); void fn_00407170(); };
struct fn_00406ce0 : Player {
    int f0; int f4; int f8; int fc; int f10; unsigned char f14; char pad15[3]; unsigned long f18; char path[0x110]; int f12c;
    fn_00406ce0();
};
fn_00406ce0::fn_00406ce0()
{
    f12c = 0;
    f4 = 0;
    fc = 0;
    f10 = 1;
    GetTempPathA(0x104, path);
    strcat(path, g_0042f3e8);
    f0 = fn_00406d80();
    fn_00407170();
    f14 = (unsigned char)(f18 >> 8);
}
