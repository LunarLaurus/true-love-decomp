// 0x00421103 MATCH flags=/O1 size=39
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int unk0; int unk4; int unk8; unsigned int fc; };
S2 *fn_00425c01(void);
extern "C" __declspec(dllimport) int __stdcall LoadStringA(int, int, S1 *, int);

short __stdcall fn_00421103(int p1, S1 *p2, int p3)
{
    int v1;
    int v0 = LoadStringA(v1 = fn_00425c01()->fc, p1, p2, p3);

    if (v0 == 0) {
        p2->f0 &= 0;
    }
    return v0;
}
