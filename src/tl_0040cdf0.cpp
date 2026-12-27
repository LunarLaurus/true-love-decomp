// 0x0040cdf0 MATCH flags=/O2 size=99
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { char f0; };
struct S4; struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; int unk18[1035]; int f1044; int unk1048[19]; char f1094; int fn_0040cdf0(void); int fn_0040ced0(char *); };
struct S3 { int unk0[47]; S5 *fbc; int unkc0; int unkc4; int fc8; };
struct S4 { char fn_004052e0(int); };
struct S5 { int fn_004148f0(void); };
extern S3 *g_00430af4;


int S2::fn_0040cdf0(void)
{
    if (!(!this->f14->fn_004052e0(0xe) || !this->f1094)) {
        g_00430af4->fc8 = 1;
        if (g_00430af4->fbc->fn_004148f0() != 0) {
            return 1;
        }
        this->fn_0040ced0(&this->f1094);
        this->f1094 = 0;
    }
    this->f1044 = -1;
    return 1;
}
