// 0x0042518e MATCH flags=/O1 /Gr size=122
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int f8; int fc; };
struct S2 { int unk0[22]; int f58; int fn_0041fc9b(int, int, int, int, int, int, int); int fn_0042518e(int, int); };
extern "C" __declspec(dllimport) int __stdcall CopyRect(int, int);
extern "C" __declspec(dllimport) int __stdcall EqualRect(int, int);
extern "C" __declspec(dllimport) int __stdcall SetRectEmpty(S1 *);

int S2::fn_0042518e(int p1, int p2)
{
    switch (p1) {
    case 1:
        this->fn_0041fc9b(0, 0xffff, 0xe900, 1, p2, 0, 1);
        break;
    case 2:
        return 1;
    case 3:
        if (p2 == 0) {
            S1 *v0 = (S1 *)((int)this + 0x58);
            if (this->f58 == 0 && v0->f8 == 0 && v0->f4 == 0 && v0->fc == 0)
                return 0;
            SetRectEmpty(v0);
        } else {
            if (!EqualRect((int)this + 0x58, p2))
                CopyRect((int)this + 0x58, p2);
            else
                return 0;
        }
        break;
    }
    return 1;
}
