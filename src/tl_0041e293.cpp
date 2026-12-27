// 0x0041e293 MATCH flags=/O1 size=97
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void *, unsigned int, unsigned int, long);

struct Window {
    int unk[7];
    void *hwnd;
    unsigned long fn_0041de74();
    Window *fn_0041fa96();
};

void __stdcall fn_0041e293(Window *a, unsigned int state, Window *b)
{
    if ((a->fn_0041de74() & 0x40000000) == 0) {
        Window *top = a->fn_0041fa96();
        if (top != b->fn_0041fa96()) {
            void *handles[2];
            handles[0] = a->hwnd;
            handles[1] = b == 0 ? 0 : b->hwnd;
            SendMessageA(top->hwnd, 0x36e, state, (long)handles);
        }
    }
}
