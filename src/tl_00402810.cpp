// 0x00402810 MATCH flags=/O2 size=17
struct S
{
    // STAND-IN: fields before +0xb90, layout unknown
    char pad_0000[0xb90];
    int fb90;
    int fb94;
    S* fn_00402810();
};

S* S::fn_00402810()
{
    fb90 = 0;
    fb94 = 0;
    return this;
}
