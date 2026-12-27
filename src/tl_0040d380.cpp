// 0x0040d380 MATCH flags=/O2 /Oi size=54
struct Sound { char pad0[0x202c]; int value; };
struct App { char pad0[0xd0]; Sound *sound; };
extern App *g_00430af4;
struct Script { char pad0[0x1054]; unsigned char *cursor; int fn_0040d380(); };
int Script::fn_0040d380()
{
    union { unsigned short w; unsigned char b[2]; } v;
    v.b[1] = cursor[0];
    v.b[0] = cursor[1];
    g_00430af4->sound->value = v.w;
    return 1;
}
