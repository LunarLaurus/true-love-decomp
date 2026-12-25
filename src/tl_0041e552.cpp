// 0x0041e552 OPEN flags=/O1 size=30
// OPEN: gate says "DIFFERENT byte 7 (address 0x0041e559) differs" with regs_eval=1; the size is right. Tried the form
// "if (o) return ...; return 0;" and the form "return o ? ... : 0;", both at /O1, with the same result.
struct M
{
    int fn_0041c95a(int);
};

struct O
{
    int f0;
    M f4;
};
extern O* __stdcall fn_0041e4b9(int);

int __stdcall fn_0041e552(int p0)
{
    O* o = fn_0041e4b9(0);
    return o ? o->f4.fn_0041c95a(p0) : 0;
}
