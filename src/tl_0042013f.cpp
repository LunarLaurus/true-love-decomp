// 0x0042013f MATCH flags=/O1 size=125
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_00421290(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041de74(void); int fn_0041e492(void); int fn_0042013f(void); };
struct S3 { int unk0; S6 *f4; int unk8; int unkc; int unk10; char f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
extern int g_00432a50;
extern int g_00432ac0;
S5 *fn_0041cc7e(void);
int __stdcall fn_0041fb78(int, int, int, int, int, int);
S3 *fn_00425c01(void);
struct G { S4 *fn_00426537(int); };
extern int g_00432ac0;
void fn_004257e9(void);

int S2::fn_0042013f(void)
{
    S3 *v0;
    S4 *v1;

    if ((v0 = fn_00425c01())->f4) {
        if (v0->f4->f1c != this) {
            goto L0042015d;
        }
        ((S1 *)&g_00432a50)->fn_00421290();
    }
L0042015d:
    if (fn_00425c01()->f14 == 0) {
        if (!fn_0041cc7e()) {
            goto L00420193;
        }
        if ((fn_0041cc7e()->f1c == this) && (v1 = ((G *)&g_00432ac0)->fn_00426537((int)fn_004257e9))->f1c) {
            ((int (*)(void))v1->f1c)();
        }
    }
L00420193:
    if (!(this->fn_0041de74() & 0x40000000)) {
        fn_0041fb78(this->f1c, 0x15, 0, 0, 1, 1);
    }
    return this->fn_0041e492();
}
