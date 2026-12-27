// 0x0042039c MATCH flags=/O1 /Oy- size=39
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *fn_0041e492(void); S2 *fn_0042039c(int, S2 *, int); };
struct S2 { int fn_0041fedc(int); };

S2 *S1::fn_0042039c(int p1, S2 *p2, int p3)
{
    return p2->fn_0041fedc((int)&p2) ? p2 : this->fn_0041e492();
}
