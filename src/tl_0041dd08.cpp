// 0x0041dd08 MATCH flags=/O1 size=79
typedef struct S1 S1;
struct S1 { int f0; int fn_0041d843(int); int fn_0041dd08(int); };
int fn_00416070(int, int, int);
int __stdcall fn_0041d93e(int);

int S1::fn_0041dd08(int p1)
{
    int v0;
    int v1;
    int v2;

    v1 = (v0 = this->f0) - 0xc;
    if (!((*(int *)((char *)v0 - 12) <= 1) && (p1 <= *(int *)((char *)v0 - 4)))) {
        if (p1 < (v2 = *(int *)((char *)v0 - 8))) {
            p1 = v2;
        }
        this->fn_0041d843(p1);
        fn_00416070(this->f0, v1 + 0xc, v2 + 1);
        *(int *)((char *)this->f0 - 8) = v2;
        fn_0041d93e(v1);
    }
    return this->f0;
}
