// 0x0042163f OPEN flags=/O1 size=30
// OPEN: gate says "DIFFERENT byte 7 (address 0x00421646) differs" with regs_eval=1; the size is right. Same two forms as
// 0x0041e552 were tried, with the same result.
struct M
{
    int fn_0041c95a(int);
};

struct O
{
    int f0;
    M f4;
};
extern O* __stdcall fn_004215b8(int);

int __stdcall fn_0042163f(int p0)
{
    O* o = fn_004215b8(0);
    return o ? o->f4.fn_0041c95a(p0) : 0;
}
