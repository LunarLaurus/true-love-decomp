// 0x0041eb52 MATCH flags=/O1 size=76
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int fn_0041ea6c(int, int, int, int, int, int, int, int, int, int, int); void fn_0041eb52(int, int, int, S2 *, S3 *, int, int); };
struct S2 { int f0; int f4; int f8; int fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

void S1::fn_0041eb52(int p1, int p2, int p3, S2 *p4, S3 *p5, int p6, int p7)
{
    int v0;

    if (p5 == 0) {
        v0 = 0;
        goto L0041eb65;
    }
    v0 = p5->f1c;
L0041eb65:
    this->fn_0041ea6c(0, p1, p2, p3 | 0x40000000, p4->f0, p4->f4, p4->f8 - p4->f0, p4->fc - p4->f4, v0, p6, p7);
}
