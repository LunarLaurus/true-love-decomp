// 0x00421dcb MATCH flags=/O1 size=49
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_0041c9dd(int); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int f4; int fn_00421dcb(void); };
int __stdcall fn_00421d0d(int);

int S2::fn_00421dcb(void)
{
    int v2;
    int v1;

    if (v2 = this->f4) {
        if (!(v1 = fn_00421d0d(0))) {
            this->vf5();
            this->f4 &= 0;
            return v2;
        }
        ((S1 *)(v1 + 4))->fn_0041c9dd(this->f4);
    }
    this->vf5();
    this->f4 &= 0;
    return v2;
}
