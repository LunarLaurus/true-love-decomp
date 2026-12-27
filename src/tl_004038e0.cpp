// 0x004038e0 MATCH flags=/O2 size=65
struct R { long left, top, right, bottom; R() {} R(long l, long t, long r, long b) { left = l; top = t; right = r; bottom = b; } };
struct S { char pad0[0xc]; int fc; char pad10[8]; int f18; int f1c; int f20; char pad24[0x6c]; int f90; void fn_00403930(R); void fn_004038e0(); };

void S::fn_004038e0()
{
    R r;
    r.left = f18 + 0xf;
    r.right = f20 + f18 - 0xf;
    r.top = (fc + 4) * f90 + f1c + 0xa;
    r.bottom = r.top + fc + 4;
    fn_00403930(r);
}
