// 0x004130c0 MATCH flags=/O2 size=73
// SYMBOL: ?fn_004130c0@S1@@QAEXPAUR@@@Z
extern "C" void* memset(void*, int, unsigned int);
struct R { long left, top, right, bottom; long W() const { return right - left; } long H() const { return bottom - top; } };
struct S1
{
    int pad[2330];
    int f2468;
    int f246c;
    int pad2470[2];
    int f2478;
    int f247c;
    int pad2480[4];
    char f2490[0x40];
    void Size(int h, int w) { f247c = h; f2478 = w; }
    void fn_004130c0(R*);
};

void S1::fn_004130c0(R* r)
{
    f2468 = r->left;
    f246c = r->top;
    Size(r->H(), r->W());
    for (int i = 0; i < 16; i++) ((int*)f2490)[i] = 0x01010101;
}
