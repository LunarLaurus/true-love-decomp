// 0x0041d961 MATCH flags=/O1 size=30
typedef struct S1 S1;
struct S1 { int f0; int fn_0041d90d(void); int fn_0041d961(void); int fn_0041dacf(int); };
extern unsigned int g_00430be0;

int S1::fn_0041d961(void)
{
    int v0 = this->f0;

    if (*(int *)((char *)v0 - 8)) {
        if (*(int *)((char *)v0 - 12) >= 0) {
            return this->fn_0041d90d();
        }
        v0 = this->fn_0041dacf((int)&g_00430be0);
    }
    return v0;
}
