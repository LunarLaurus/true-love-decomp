// 0x004249d3 MATCH flags=/O1 size=16
// SYMBOL: ?fn_004249d3@S@@QAEXXZ
void __stdcall fn_0041faff(void*, unsigned int, int);
struct S
{
    int pad[7];
    void* f1c;
    void fn_004249d3();
};

void S::fn_004249d3()
{
    fn_0041faff(f1c, 0xe801, 1);
}
