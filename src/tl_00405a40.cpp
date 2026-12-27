// 0x00405a40 MATCH flags=/O2 size=74
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[41]; int fa4; int fa8; int fn_00405940(int); void fn_00405a40(int); };
struct S2 { int unk0[52]; S3 *fd0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern S2 *g_00430af4;
unsigned int __stdcall fn_0041e52b(int);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);

void S1::fn_00405a40(int p1)
{
    S3 *v0;

    switch (this->fa8) {
    case 2:
        this->fa4 = 1;
        fn_0041e52b(SetCapture((v0 = g_00430af4->fd0)->f1c));
        return;
    case 1:
        if (this->fn_00405940(p1)) {
            this->fa4 = 1;
            fn_0041e52b(SetCapture((v0 = g_00430af4->fd0)->f1c));
            return;
        }
        return;
    default:
        return;
    }
}
