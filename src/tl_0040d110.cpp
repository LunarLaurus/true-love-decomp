// 0x0040d110 MATCH flags=/O2 size=157
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; };
struct S2 { int unk0[1041]; int f1044; int unk1048; int unk104c; int unk1050; S1 *f1054; int fn_0040d110(void); };
struct S3 { int unk0[54]; S5 *fd8; };
struct S4 { int unk0[27]; int f6c; int f70; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern S3 *g_00430af4;

struct A { char pad_0[0xdc]; S4 *arr[5]; };
int S2::fn_0040d110(void)
{
    char v1;
    S1 *v2;
    S1 *v4;
    unsigned char v5;
    char v6;
    int v7;
    S4 *v10;

    v1 = this->f1054->f0;
    this->f1054 = v2 = (S1 *)((int)this->f1054 + 1);
    v5 = v2->f0;
    this->f1054 = v4 = (S1 *)((int)v2 + 1);
    v6 = v4->f0;
    this->f1054 = (S1 *)(v4 + 1);
    if (v1 == 0) {
        v1 = -9;
    }
    g_00430af4->fd8->f10 = v5 & 0xff;
    for (v7 = 0; v7 < 5; v7++) {
        v10 = (S4 *)((A *)g_00430af4)->arr[v7];
        v10->f6c = v1 & 0xff;
        v10->f70 = v6 & 0xff;
    }
    this->f1044 = -1;
    return 1;
}
