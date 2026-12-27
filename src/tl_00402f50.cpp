// 0x00402f50 MATCH flags=/O2 size=97
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int f0; S5 *f4; int f8; void fn_00402f50(S2 *, S3 *, S4 *); };
struct S2 { int unk0; int f4; };
struct S3 { int f0; int f4; int f8; int fc; };
struct S4 { int f0; int f4; };
struct S5 { int unk0; int unk4; int f8; };
extern "C" __declspec(dllimport) int __stdcall SetDIBitsToDevice(int, int, int, int, int, int, int, int, int, int, S5 *, int);

void S1::fn_00402f50(S2 *p1, S3 *p2, S4 *p3)
{
    if (this->f0) {
        SetDIBitsToDevice(p1 == 0 ? 0 : p1->f4, p3->f0, p3->f4, p2->f8 - p2->f0, p2->fc - p2->f4, p2->f0, -(p2->fc + this->f4->f8), 0, -this->f4->f8, this->f8, this->f4, 1);
    }
}
