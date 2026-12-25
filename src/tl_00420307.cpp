// 0x00420307 MATCH flags=/O1 /Oy- size=42
struct Obj
{
    int f00;
    int f04;
};

extern int __stdcall fn_0041ff09(int value, Obj** obj);

struct S
{
    int fn_0041e492();
    int fn_00420307(int a, Obj* b);
};

int S::fn_00420307(int a, Obj* b)
{
    if (fn_0041ff09(b->f04, &b))
        return (int)b;
    return fn_0041e492();
}
