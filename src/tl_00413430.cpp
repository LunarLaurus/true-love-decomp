// 0x00413430 MATCH flags=/O2 size=20
struct S
{
    // STAND-IN: fields before +0xc20, layout unknown
    char pad_0000[0xc20];
    int fc20;
    void fn_0040ff70(int, int, int*);
    void fn_00413430();
};

void S::fn_00413430()
{
    fn_0040ff70(1, 0xf7, &fc20);
}
