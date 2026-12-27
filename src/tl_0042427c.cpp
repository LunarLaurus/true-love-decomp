// 0x0042427c MATCH flags=/O1 size=114
extern "C" __declspec(dllimport) void *__stdcall SetActiveWindow(void *);
extern "C" __declspec(dllimport) unsigned int __stdcall DragQueryFileA(void *, unsigned int, char *, unsigned int);
extern "C" __declspec(dllimport) void __stdcall DragFinish(void *);

struct App { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); 
virtual void Open(const char *name); };
struct State { int f0; App *app; };
State *__cdecl fn_00425c01(void);
void __stdcall fn_0041e52b(void *);
struct Frame { char pad0[0x1c]; void *handle; void fn_0042427c(void *drop); };
void Frame::fn_0042427c(void *drop)
{
    fn_0041e52b(SetActiveWindow(handle));
    unsigned int count = DragQueryFileA(drop, (unsigned int)-1, 0, 0);
    App *app = fn_00425c01()->app;
    for (unsigned int i = 0; i < count; i++) {
        char name[260];
        DragQueryFileA(drop, i, name, 260);
        app->Open(name);
    }
    DragFinish(drop);
}
