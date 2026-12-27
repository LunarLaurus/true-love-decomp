// 0x0040ef20 MATCH flags=/O2 size=71
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0040eef0(S2 *); int fn_0040ef20(S2 *); };
struct S2 { short f0; };
int fn_00415483(void);

int S1::fn_0040ef20(S2 *p1)
{
    if ((p1->f0 & 0xc000) == 0xc000) {
        p1->f0 &= 0x3fff;
        p1->f0 = fn_00415483() % p1->f0;
        return 2;
    }
    return this->fn_0040eef0(p1) != 0;
}
