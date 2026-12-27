// 0x00423f01 MATCH flags=/O1 size=83
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[9]; int f44; int fn_0041ec1a(void); void fn_00423f01(void); };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
int fn_00424a2b(void);
S2 *fn_00425c01(void);
extern "C" __declspec(dllimport) int __stdcall GetMenu(int);
extern "C" __declspec(dllimport) int __stdcall SetMenu(int, int);
extern "C" __declspec(dllimport) int __stdcall WinHelpA(int, int, int, int);

void S1::fn_00423f01(void)
{
    S2 *v1;

    fn_00424a2b();
    if (this->f44) {
        if (GetMenu(this->f1c) == this->f44) {
            goto L00423f2a;
        }
        SetMenu(this->f1c, this->f44);
    }
L00423f2a:
    if ((v1 = fn_00425c01())->f4) {
        if (v1->f4->f1c != this) {
            this->fn_0041ec1a();
            return;
        }
        WinHelpA(this->f1c, 0, 2, 0);
    }
    this->fn_0041ec1a();
}
