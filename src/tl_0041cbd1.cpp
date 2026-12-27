// 0x0041cbd1 MATCH flags=/O1 size=173
extern "C" __declspec(dllimport) void *__stdcall GlobalLock(void *);
extern "C" __declspec(dllimport) int __stdcall lstrcmpA(const char *, const char *);
extern "C" __declspec(dllimport) void *__stdcall GlobalAlloc(unsigned int, unsigned long);

int __stdcall fn_0041c43e(char *, void **, void *);
long __stdcall fn_0041c438(void *, void *, char *, void *, void *, unsigned long);
int __stdcall fn_0041c432(void *);
void __stdcall fn_00422882(void *);
struct DevNames { unsigned short driver, device, output, def; };
struct App {
    char pad0[0x94];
    void *mode;
    void *names;
    void fn_0041cbd1(char *device);
};

void App::fn_0041cbd1(char *device)
{
    if (names == 0)
        return;
    DevNames *lp = (DevNames *)GlobalLock(names);
    if (lstrcmpA((const char *)lp + lp->device, device) == 0) {
        void *printer;
        if (!fn_0041c43e(device, &printer, 0))
            return;
        if (mode != 0)
            fn_00422882(mode);
        int size = fn_0041c438(0, printer, device, 0, 0, 0);
        mode = GlobalAlloc(0x42, size);
        void *lpMode = GlobalLock(mode);
        if (fn_0041c438(0, printer, device, lpMode, 0, 2) != 1) {
            fn_00422882(mode);
            mode = 0;
        }
        fn_0041c432(printer);
    }
}
