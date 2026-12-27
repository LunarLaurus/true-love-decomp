// 0x0041d54b MATCH flags=/O1 size=144
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; S4 *fc; int f10; S2 *f14; int f18; void fn_0041d54b(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int fn_0041df91(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_0041dfb8(void); };
struct S4 { int unk0; int f4; };
S3 *__stdcall fn_0041e52b(int);
extern "C" __declspec(dllimport) int __stdcall EnableMenuItem(int, int, int);
extern "C" __declspec(dllimport) S2 *GetFocus(void);
extern "C" __declspec(dllimport) int __stdcall GetNextDlgTabItem(int, S2 *, int);
extern "C" __declspec(dllimport) int __stdcall GetParent(S2 *);

void S1::fn_0041d54b(int p1)
{
    if (this->fc) {
        if (this->f10)
            return;
        EnableMenuItem(this->fc->f4, this->f8, (p1 != 0 ? 0 : 3) | 0x400);
    } else {
        if (!p1 && GetFocus() == this->f14->f1c) {
            S2 *v0 = this->f14;
            S3 *v3 = fn_0041e52b(GetParent(v0->f1c));
            fn_0041e52b(GetNextDlgTabItem(v3->f1c, this->f14 == 0 ? 0 : this->f14->f1c, 0))->fn_0041dfb8();
        }
        this->f14->fn_0041df91(p1);
    }
    this->f18 = 1;
}
