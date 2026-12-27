// 0x0041eeda MATCH flags=/O1 size=61
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0041e492(void); void fn_0041eeda(int, S2 *); };
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); };
int __stdcall fn_0041ff09(int, int);
S3 *__stdcall fn_0042163f(int);

void S1::fn_0041eeda(int p1, S2 *p2)
{
    S3 *v0;

    if (p2->f0 == 1) {
        if (v0 = fn_0042163f(p2->f14)) {
            v0->vf3(p2);
        } else {
            this->fn_0041e492();
        }
        return;
    }
    if (fn_0041ff09(p2->f14, 0) == 0) {
        this->fn_0041e492();
    }
}
