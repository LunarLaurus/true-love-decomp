// 0x0042434b MATCH flags=/O1 size=195
extern "C" __declspec(dllimport) unsigned int __stdcall GlobalGetAtomNameA(unsigned short, char *, int);
extern "C" __declspec(dllimport) unsigned short __stdcall GlobalAddAtomA(const char *);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void *, unsigned int, unsigned int, long);

struct App { char pad0[0xb0]; unsigned short atomApp; unsigned short atomTopic; };
struct State { int f0; App *app; };
State *__cdecl fn_00425c01(void);
struct Frame { char pad0[0x1c]; void *handle; long fn_0042434b(unsigned int wparam, long lparam); };
long Frame::fn_0042434b(unsigned int wparam, long lparam)
{
    App *app = fn_00425c01()->app;
    if (app != 0 && (unsigned short)lparam != 0 && (unsigned short)((unsigned long)lparam >> 16) != 0 &&
        (unsigned short)lparam == app->atomApp && (unsigned short)((unsigned long)lparam >> 16) == app->atomTopic) {
        char name[260];
        GlobalGetAtomNameA(app->atomApp, name, 259);
        GlobalAddAtomA(name);
        GlobalGetAtomNameA(app->atomTopic, name, 259);
        GlobalAddAtomA(name);
        SendMessageA((void *)wparam, 0x3e4, (unsigned int)handle, (long)(((unsigned long)app->atomTopic << 16) | app->atomApp));
    }
    return 0;
}
