// 0x0040c830 MATCH flags=/O2 size=255
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { unsigned char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S6 *f14; int unk18[1035]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d40(S5 *); int fn_0040c830(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[40]; S7 *fc0; int unkc4; int unkc8; S4 *fcc; };
struct S4 { int fn_00404d70(S5 *); int fn_00405130(void); int fn_004051e0(void); };
struct S5 { int f0; int unk4; int unk8; };
struct S6 { char fn_004052e0(int); };
struct S7 { int fn_00406e00(int, int); int fn_00406fc0(int); };
extern unsigned int g_0042f43c;
extern int g_0042f454;
extern S3 *g_00430af4;
unsigned char __stdcall fn_00422c75(int, int, int);

int S2::fn_0040c830(void)
{
    char v1;
    int v2;
    int v3;
    S5 loc12;
    int v6;
    S4 *v7;
    int v5;

    this->fn_00409d40(&loc12);
    v1 = this->f1054->f0;
    this->f1054 += 2;
    if (!(!this->f14->fn_004052e0(7) || (this->f14->fn_004052e0(0xa) != 0)) && (v2 = g_00430af4->fcc->fn_00404d70(&loc12))) {
        if ((v3 = g_00430af4->fc0->fn_00406e00(v2, g_00430af4->fcc->fn_004051e0())) == 0) {
            fn_00422c75((int)&g_0042f454, 0, 0);
            v7 = g_00430af4->fcc;
        } else {
            if (v1 == 0) {
                if (!(g_00430af4 != 0)) {
                    v5 = 0;
                } else {
                    v5 = g_00430af4->f1c;
                }
                if ((v6 = g_00430af4->fc0->fn_00406fc0(v5)) == 0) {
                    fn_00422c75((int)&g_0042f43c, 0, 0);
                }
            }
            v7 = g_00430af4->fcc;
        }
        v7->fn_00405130();
    }
    this->f1044 = -1;
    return 1;
}
