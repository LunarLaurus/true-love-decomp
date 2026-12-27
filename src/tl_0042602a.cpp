// 0x0042602a MATCH flags=/O1 size=70
struct S1 { int f0; int f4; int fn_0042602a(int); };

int S1::fn_0042602a(int p1)
{
    if (this->f0 == 0)
        return 0;
    int r = 0;
    if (this->f0 == p1) {
        this->f0 = *(int *)(this->f4 + p1);
        r = 1;
    } else {
        int v = this->f0;
        while (v != 0 && *(int *)(this->f4 + v) != p1)
            v = *(int *)(this->f4 + v);
        if (v != 0) {
            *(int *)(this->f4 + v) = *(int *)(this->f4 + p1);
            r = 1;
        }
    }
    return r;
}
