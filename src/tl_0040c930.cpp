// 0x0040c930 MATCH flags=/O2 size=93
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; int unk18[1035]; unsigned int f1044; int fn_0040c930(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[40]; S4 *fc0; };
struct S3 { char fn_004052e0(int); };
struct S4 { int fn_00406fc0(int); };
extern int g_0042f43c;
extern S2 *g_00430af4;
int __stdcall fn_00422c75(int, int, int);

int S1::fn_0040c930(void)
{
    int v1;

    if (!(!this->f14->fn_004052e0(7) || (this->f14->fn_004052e0(0xa) != 0))) {
        if (g_00430af4 == 0) {
            v1 = 0;
            goto L0040c960;
        }
        v1 = g_00430af4->f1c;
L0040c960:
        if (g_00430af4->fc0->fn_00406fc0(v1) == 0) {
            fn_00422c75((int)&g_0042f43c, 0, 0);
        }
    }
    this->f1044 = -1;
    return 1;
}
