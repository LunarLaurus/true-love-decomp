// 0x0041dc82 MATCH flags=/O1 size=95
typedef struct S1 S1;
struct S1 { unsigned int f0; int fn_0041daf6(int, int, int, int); void fn_0041dc82(int, int); };
int fn_00416070(int, int, int);
int __stdcall fn_0041d93e(int);

void S1::fn_0041dc82(int p1, int p2)
{
    int v0;

    if (p1) {
        if ((*(int *)((char *)(v0 = this->f0) - 12) > 1) || ((p1 + *(int *)((char *)v0 - 8)) > *(int *)((char *)v0 - 4))) {
            this->fn_0041daf6(*(int *)((char *)v0 - 8), v0, p1, p2);
            fn_0041d93e(v0 - 0xc);
        } else {
            fn_00416070(*(int *)((char *)v0 - 8) + v0, p2, p1);
            *(int *)((char *)this->f0 - 8) += p1;
            *((char *)*(int *)((char *)this->f0 - 8) + this->f0) &= 0;
        }
    }
}
