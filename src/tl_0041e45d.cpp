// 0x0041e45d MATCH flags=/O2 size=53
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_004264a2(int); };
struct S2 { int unk0[17]; int f44; int f48; int f4c; };
extern int g_00430be8;
extern "C" __declspec(dllimport) int GetMessagePos(void);
extern "C" __declspec(dllimport) int GetMessageTime(void);
void fn_004257b5(void);
struct P { int x, y; P() {} P(int a, int b) { x = a; y = b; } };

int fn_0041e45d(void)
{
    int v2;
    S2 *v0 = ((S1 *)&g_00430be8)->fn_004264a2((int)fn_004257b5);

    v0->f44 = GetMessageTime();
    v2 = GetMessagePos();
    P pt;
    pt.x = (short)v2;
    pt.y = (short)((unsigned int)v2 >> 16);
    *(P*)&v0->f48 = pt;
    return (int)v0 + 0x34;
}
