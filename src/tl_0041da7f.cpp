// 0x0041da7f MATCH flags=/O1 size=80
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int fn_0041d90d(void); int fn_0041da52(int, int); S1 *fn_0041da7f(S2 *); };
struct S2 { int f0; };
extern unsigned int g_0042f82c;
extern "C" __declspec(dllimport) int __stdcall InterlockedIncrement(int);

S1 *S1::fn_0041da7f(S2 *p1)
{
    int v1;

    if (this->f0 != p1->f0) {
        if (!(!((*(int *)((char *)this->f0 - 12) < 0) && ((this->f0 - 0xc) != g_0042f82c)) && (*(int *)((char *)p1->f0 - 12) >= 0))) {
            this->fn_0041da52(*(int *)((char *)p1->f0 - 8), p1->f0);
            return this;
        }
        this->fn_0041d90d();
        this->f0 = v1 = p1->f0;
        InterlockedIncrement(v1 - 0xc);
    }
    return this;
}
