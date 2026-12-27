// 0x0041cd07 MATCH flags=/O1 size=127
extern "C" __declspec(dllimport) int __stdcall PeekMessageA(void *, void *, unsigned int, unsigned int, unsigned int);
struct Msg { void *window; unsigned int message; unsigned int wparam; long lparam; unsigned long time; long x, y; };

struct Thread {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual int PumpMessage();
    virtual int OnIdle(long count);
    virtual int IsIdleMessage(Msg *msg);
    virtual int ExitInstance();
    char pad4[0x2c];
    Msg current;
    int fn_0041cd07();
};
int Thread::fn_0041cd07()
{
    int idle = 1;
    long count = 0;
    for (;;) {
        while (idle && !PeekMessageA(&current, 0, 0, 0, 0)) {
            if (!OnIdle(count++))
                idle = 0;
        }
        do {
            if (!PumpMessage())
                return ExitInstance();
            if (IsIdleMessage(&current)) {
                idle = 1;
                count = 0;
            }
        } while (PeekMessageA(&current, 0, 0, 0, 0));
    }
}
