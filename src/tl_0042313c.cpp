// 0x0042313c MATCH flags=/O1 size=58
typedef struct S1 S1;
struct S1 { int f0; int unk4[64]; };
int __stdcall fn_00421103(int, S1 *, int);
int __stdcall fn_00423176(int, S1 *, int, int);

int __stdcall fn_0042313c(int p1, int p2, int p3, int p4)
{
    char loc260[256];

    return !fn_00421103(p2, (S1 *)loc260, 0x100) ? 0 : fn_00423176(p1, (S1 *)loc260, p3, p4);
}
