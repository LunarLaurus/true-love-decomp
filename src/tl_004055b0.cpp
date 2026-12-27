// 0x004055b0 MATCH flags=/O2 size=11
typedef struct S1 S1;
struct S1 { int f0; int fn_00401bf0(void); int fn_004055b0(void); };
extern int g_004285a0;

int S1::fn_004055b0(void)
{
    this->f0 = (int)&g_004285a0;
    return this->fn_00401bf0();
}
