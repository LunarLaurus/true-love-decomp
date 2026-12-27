// 0x0041daf6 MATCH flags=/O1 size=62
typedef struct S1 S1;
struct S1 { int f0; int fn_0041d843(int); void fn_0041daf6(int, int, int, int); };
int fn_00416070(int, int, int);

void S1::fn_0041daf6(int p1, int p2, int p3, int p4)
{
    if (p1 + p3) {
        this->fn_0041d843(p1 + p3);
        fn_00416070(this->f0, p2, p1);
        fn_00416070(this->f0 + p1, p4, p3);
    }
}
