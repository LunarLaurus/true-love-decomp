// 0x004061e0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_004061e0(void); };
extern int g_004287a8;
int fn_004233dd(void);

int S1::fn_004061e0(void)
{
    this->f0 = (int)&g_004287a8;
    return fn_004233dd();
}
