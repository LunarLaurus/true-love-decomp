// 0x0041ea2a MATCH flags=/O1 size=66
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_004264a2(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; };
extern int g_00430be8;
S3 *fn_00425c01(void);
extern "C" __declspec(dllimport) int __stdcall UnhookWindowsHookEx(int);
void fn_004257b5(void);

int fn_0041ea2a(void)
{
    S2 *v0 = ((S1 *)&g_00430be8)->fn_004264a2((int)fn_004257b5);

    if (fn_00425c01()->f14) {
        if (!v0->f2c) {
            goto L0041ea59;
        }
        UnhookWindowsHookEx(v0->f2c);
        v0->f2c &= 0;
    }
L0041ea59:
    if (v0->f14) {
        v0->f14 &= 0;
        return 0;
    }
    return 1;
}
