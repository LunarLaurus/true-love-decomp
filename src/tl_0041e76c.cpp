// 0x0041e76c MATCH flags=/O1 size=124
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; };
extern int g_00430b34;
int __stdcall fn_0041e60d(int, int, int, int);
int __stdcall fn_004203c3(int, int, int, int, int);
struct GG { S1 *fn_00426537(int); };
extern int g_00430b34;
void fn_00425d9e(void);

int __stdcall fn_0041e76c(int p1, int p2, int p3, int p4)
{
    S1 *v0 = ((GG *)&g_00430b34)->fn_00426537((int)fn_00425d9e);
    if (v0->f4 && (p2 == 0x135 || p2 == 0x136 || p2 == 0x138 || p2 == 0x137 || p2 == 0x134)) {
        if (fn_004203c3(p3, p4, p2 - 0x132, v0->f4, v0->f8))
            return v0->f4;
    }
    return fn_0041e60d(p1, p2, p3, p4);
}
