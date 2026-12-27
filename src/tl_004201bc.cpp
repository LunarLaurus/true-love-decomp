// 0x004201bc MATCH flags=/O1 size=83
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_004201bc(int, int); int fn_004202be(int, int); };
struct S2 { int unk0[9]; int f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; };
struct GG { S2 *fn_00426537(int); };
extern int g_00432ac0;
extern int g_00430bf4;
extern int g_00432ac0;
S3 *fn_0041cc7e(void);
S4 *fn_00425c01(void);
void fn_004257e9(void);

int S1::fn_004201bc(int p1, int p2)
{
    S2 *v1;

    if (fn_00425c01()->f14 == 0) {
        v1 = ((GG *)&g_00432ac0)->fn_00426537((int)fn_004257e9);
        if (!(!fn_0041cc7e() || (fn_0041cc7e()->f1c != this)) && v1->f24) {
            ((int (*)(void))v1->f24)();
        }
    }
    g_00430bf4 &= 0;
    return this->fn_004202be(0, 0);
}
