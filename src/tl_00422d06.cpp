// 0x00422d06 MATCH flags=/O1 size=156
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_004283b0;
S2 *fn_00414d20(void);
S2 *fn_00422da2(void);
extern "C" __declspec(dllimport) int __stdcall EnableWindow(int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastActivePopup(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongA(int, int);
extern "C" __declspec(dllimport) int __stdcall IsWindowEnabled(int);
extern "C" __declspec(dllimport) int __stdcall GetParent(int);

int __stdcall fn_00422d06(int p1, S1 *p2)
{
    int h = p1;
    if (h == 0) {
        S2 *f = fn_00422da2();
        if (f != 0 || (f = fn_00414d20()) != 0)
            h = f->f1c;
        else
            h = 0;
    }
    while (h != 0 && (GetWindowLongA(h, -0x10) & 0x40000000))
        h = GetParent(h);
    int top = h, tmp = h;
    while (tmp != 0) {
        top = tmp;
        tmp = GetParent(top);
    }
    if (p1 == 0 && h != 0)
        h = GetLastActivePopup(h);
    if (p2 != 0) {
        if (top != 0 && IsWindowEnabled(top) && top != h) {
            p2->f0 = top;
            EnableWindow(top, 0);
        } else {
            p2->f0 = 0;
        }
    }
    return h;
}
