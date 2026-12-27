// 0x00426871 MATCH flags=/O2 size=10
typedef struct S1 S1;
struct S1 { int fn_004268e3(void); };
extern int g_00432a50;

int fn_00426871(void)
{
    return ((S1 *)&g_00432a50)->fn_004268e3();
}
