// 0x004244cb MATCH flags=/O1 size=27
// SYMBOL: ?fn_004244cb@S@@QAEXH@Z
struct T { void fn_0041dfb8(); };
struct S
{
    int pad[38];
    T* f98;
    void fn_0041e492();
    void fn_004244cb(int);
};

void S::fn_004244cb(int)
{
    if (f98)
        f98->fn_0041dfb8();
    else
        fn_0041e492();
}
