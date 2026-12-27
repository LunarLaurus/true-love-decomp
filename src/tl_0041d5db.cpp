// 0x0041d5db MATCH flags=/O1 size=98
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; S2 *fc; int f10; S3 *f14; void fn_0041d5db(int); };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; };
extern int g_004283ec;
extern "C" __declspec(dllimport) int __stdcall CheckMenuItem(int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void S1::fn_0041d5db(int p1)
{
    S2 *v0;

    if (v0 = this->fc) {
        if (this->f10 == 0) {
            CheckMenuItem(v0->f4, this->f8, (p1 != 0 ? 8 : 0) | 0x400);
        }
        return;
    }
    if (SendMessageA(this->f14->f1c, 0x87, 0, 0) & 0x2000) {
        SendMessageA(this->f14->f1c, 0xf1, p1, 0);
    }
}
