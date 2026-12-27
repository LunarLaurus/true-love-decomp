// 0x00421efb MATCH flags=/O1 size=70
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; unsigned int f4; int f8; int fn_00421efb(S2 *); };
struct S2 { int unk0; int f4; };
extern int g_00428038;
int __stdcall fn_00422346(int);
extern "C" __declspec(dllimport) int __stdcall SelectObject(int, int);
inline int h(S2 *p) { return p == 0 ? 0 : p->f4; }

int S1::fn_00421efb(S2 *p1)
{
    int old = 0;
    if (this->f4 != this->f8)
        old = SelectObject(this->f4, h(p1));
    if (this->f8 != 0)
        old = SelectObject(this->f8, h(p1));
    return fn_00422346(old);
}
