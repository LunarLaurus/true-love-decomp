// 0x0041d693 MATCH flags=/O1 size=87
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int f4; int f8; S2 *fc; int f10; S3 *f14; S2 *fn_0041d693(int); };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S2 *__stdcall fn_0042279a(int, int);
extern "C" __declspec(dllimport) int __stdcall GetMenuState(int, int, int);
extern "C" __declspec(dllimport) S2 *__stdcall ModifyMenuA(int, int, int, int, int);

S2 *S1::fn_0041d693(int p1)
{
    int v1;
    int v0;
    S2 *v2 = this->fc;

    return v2 ? this->f10 != 0 ? v2 : (v2 = ModifyMenuA(this->fc->f4, this->f8, ((v0 = GetMenuState(v2->f4, v1 = this->f8, 0x400)) & -0x905) | 0x400, this->f4, p1)) : fn_0042279a(this->f14->f1c, p1);
}
