// 0x0040e460 MATCH flags=/O2 size=129
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; };
struct S2 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_00409d40(S3 *); int fn_0040e460(void); };
struct S3 { int f0; int unk4; int unk8; };
struct S4 { int unk0[64]; S5 *f100; };
struct S5 { int fn_00407300(int, int, S3 *); };
extern int g_0042f4a8;
extern S4 *g_00430af4;
int __stdcall fn_00422c75(int, int, int);

int S2::fn_0040e460(void)
{
    S3 loc12;
    int v4;
    unsigned char v2 = *(*(unsigned char **)&this->f1054)++;
    unsigned char v3 = *(*(unsigned char **)&this->f1054)++;
    this->fn_00409d40(&loc12);
    v4 = g_00430af4->f100->fn_00407300(v2, v3, &loc12);
    if (v4 == 0) {
        fn_00422c75((int)&g_0042f4a8, v4, v4);
    }
    this->f1044 = -1;
    return 1;
}
