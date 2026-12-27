// 0x0041fb78 MATCH flags=/O1 size=125
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned int f1c; };
extern int g_004282f0;
int __stdcall fn_0041e36a(S1 *, int, int, int, int);
S1 *__stdcall fn_0041e552(int);
extern "C" __declspec(dllimport) int __stdcall GetTopWindow(int);
extern "C" __declspec(dllimport) int __stdcall GetWindow(int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

void __stdcall fn_0041fb78(int p1, int p2, int p3, int p4, int p5, int p6)
{
    int v0;
    S1 *v1;

    for (v0 = GetTopWindow(p1); ; v0 = GetWindow(v0, 2)) {
        if (!v0) {
            return;
        }
        if (p6) {
            if (v1 = fn_0041e552(v0)) {
                fn_0041e36a(v1, v1->f1c, p2, p3, p4);
            }
            goto L0041fbc2;
        }
        SendMessageA(v0, p2, p3, p4);
L0041fbc2:
        if (p5 && GetTopWindow(v0)) {
            fn_0041fb78(v0, p2, p3, p4, p5, p6);
        }
    }
}
