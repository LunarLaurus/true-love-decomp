// 0x004202be MATCH flags=/O1 size=73
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_004212d4(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041de74(void); int fn_0041e492(void); int fn_004202be(int, int); };
struct S3 { int unk0; int f4; int f8; int fc; };
extern int g_00432a50;
S2 *fn_00414d20(void);
S3 *fn_0041e45d(void);
int __stdcall fn_0041fb78(int, int, int, int, int, int);

int S2::fn_004202be(int p1, int p2)
{
    S3 *v0;

    if (fn_00414d20() == this) {
        ((S1 *)&g_00432a50)->fn_004212d4();
    }
    if (!(this->fn_0041de74() & 0x40000000)) {
        fn_0041fb78(this->f1c, (v0 = fn_0041e45d())->f4, v0->f8, v0->fc, 1, 1);
    }
    return this->fn_0041e492();
}
