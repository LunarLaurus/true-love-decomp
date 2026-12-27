// 0x0042020f MATCH flags=/O1 size=75
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041de74(void); void fn_0042020f(int); };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; int fn_0041cbd1(int); };
struct S4 { int unk0; int f4; int f8; int fc; };
S4 *fn_0041e45d(void);
int __stdcall fn_0041fb78(int, int, int, int, int, int);
S2 *fn_00425c01(void);

void S1::fn_0042020f(int p1)
{
    S3 *v1;
    S4 *v2;

    if (v1 = fn_00425c01()->f4) {
        if (v1->f1c != this) {
            if (!(this->fn_0041de74() & 0x40000000)) {
                fn_0041fb78(this->f1c, (v2 = fn_0041e45d())->f4, v2->f8, v2->fc, 1, 1);
            }
            return;
        }
        v1->fn_0041cbd1(p1);
    }
    if (!(this->fn_0041de74() & 0x40000000)) {
        fn_0041fb78(this->f1c, (v2 = fn_0041e45d())->f4, v2->f8, v2->fc, 1, 1);
    }
}
