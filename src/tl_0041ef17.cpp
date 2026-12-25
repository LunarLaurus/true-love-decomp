// 0x0041ef17 MATCH flags=/O1 /Oy- size=42
struct Obj
{
    int f00;
    int f04;
    int f08;
};

extern int __stdcall fn_0041ff09(int value, Obj** obj);

struct S
{
    int fn_0041e492();
    int fn_0041ef17(int a, Obj* b);
};

int S::fn_0041ef17(int a, Obj* b)
{
    if (fn_0041ff09(b->f08, &b))
        return (int)b;
    return fn_0041e492();
}
