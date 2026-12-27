// 0x0042624d MATCH flags=/O1 size=93
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { virtual int vf0(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; S3 *f14; int fn_0042624d(int); };
struct S3 { int unk0; S3 *f4; int f8; unsigned int fc; };
extern "C" __declspec(dllimport) int __stdcall EnterCriticalSection(int);
extern "C" __declspec(dllimport) int __stdcall LeaveCriticalSection(int);

int S2::fn_0042624d(int p1)
{
    S3 *v0;

    EnterCriticalSection((int)this + 0x1c);
    if (this->f14) {
        for (v0 = this->f14; ; v0 = v0->f4) {
            if (p1 < v0->f8) {
                if (((int *)v0->fc)[p1]) {
                    ((S1 *)((int *)v0->fc)[p1])->vf0(1);
                }
                ((int *)v0->fc)[p1] &= 0;
            }
            if (v0->f4 == 0) {
                break;
            }
        }
    }
    *(int *)(this->f10 + p1 * 8) &= -2;
    return LeaveCriticalSection((int)this + 0x1c);
}
