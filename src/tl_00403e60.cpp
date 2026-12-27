// 0x00403e60 MATCH flags=/O2 size=92
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[35]; int f8c; int unk90; int f94; int unk98; int unk9c; int unka0; int unka4; unsigned short fa8; void fn_00403e60(int); };
int __stdcall fn_0041e52b(int);
extern "C" __declspec(dllimport) int __stdcall SetCapture(int);
struct S2 { int unk0[52]; S3 *fd0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; S3 *SetCapture() { return (S3 *)fn_0041e52b(::SetCapture(f1c)); } };
extern S2 *g_00430af4;

void S1::fn_00403e60(int)
{
    switch (f8c) {
    case 1:
    case 2:
    case 4:
    case 5:
        f94 = 1;
        g_00430af4->fd0->SetCapture();
        fa8 = 0xffff;
        break;
    }
}
