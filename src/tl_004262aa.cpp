// 0x004262aa MATCH flags=/O1 /GX size=234
// SYMBOL: ?fn_004262aa@S1@@QAEXHPAX@Z
// MFC CThreadSlotData::SetValue. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
#include <string.h>
struct Sect { int a[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Sect *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Sect *);
extern "C" __declspec(dllimport) void *__stdcall LocalAlloc(unsigned int, unsigned int);
extern "C" __declspec(dllimport) void *__stdcall LocalReAlloc(void *, unsigned int, unsigned int);
extern "C" __declspec(dllimport) void *__stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void *);
void __stdcall fn_0041c554(void);
struct NoTrack {
    void *__stdcall operator new(unsigned int);
    virtual ~NoTrack() {}
};
struct ThreadData : NoTrack {
    ThreadData *next;
    int count;
    void **values;
};
struct List { ThreadData *head; int offset; void fn_00426017(void *); };
struct S1 {
    unsigned long tls;
    int alloc;
    int rover;
    int max;
    void *data;
    List list;
    Sect sect;
    void fn_004262aa(int, void *);
};

void S1::fn_004262aa(int slot, void *value)
{
    ThreadData *thread = (ThreadData *)TlsGetValue(tls);
    if (thread == 0 || (slot >= thread->count && value != 0))
    {
        if (thread == 0)
        {
            thread = new ThreadData;
            thread->count = 0;
            thread->values = 0;
            EnterCriticalSection(&sect);
            list.fn_00426017(thread);
            LeaveCriticalSection(&sect);
        }
        if (thread->values == 0)
            thread->values = (void **)LocalAlloc(0, max * sizeof(void *));
        else
            thread->values = (void **)LocalReAlloc(thread->values, max * sizeof(void *), 2);
        if (thread->values == 0)
            fn_0041c554();
        memset(thread->values + thread->count, 0, (max - thread->count) * sizeof(void *));
        thread->count = max;
        TlsSetValue(tls, thread);
    }
    thread->values[slot] = value;
}
