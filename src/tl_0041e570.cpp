// 0x0041e570 MATCH flags=/O1 size=57
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *fn_0041c98d(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041dfd9(int); int fn_0041e570(int); };
struct S3 { S2 *f0; };
int __stdcall fn_0041e4b9(int);

int S2::fn_0041e570(int p1)
{
    int v0;

    if (p1 == 0) {
        return 0;
    }
    v0 = fn_0041e4b9(1);
    this->f1c = p1;
    ((S1 *)(v0 + 4))->fn_0041c98d(p1)->f0 = this;
    this->fn_0041dfd9(v0);
    return 1;
}
