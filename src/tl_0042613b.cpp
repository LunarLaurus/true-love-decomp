// 0x0042613b MATCH flags=/O1 /GX size=274
// SYMBOL: ?fn_0042613b@S1@@QAEHXZ
// MFC CThreadSlotData::AllocSlot. Names and types are guesses.
#include <string.h>
struct Data { unsigned long flags; void *destruct; };
struct Sect { int a[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Sect *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Sect *);
extern "C" __declspec(dllimport) void *__stdcall GlobalAlloc(unsigned int, unsigned long);
extern "C" __declspec(dllimport) void *__stdcall GlobalHandle(const void *);
extern "C" __declspec(dllimport) void *__stdcall GlobalLock(void *);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(void *);
extern "C" __declspec(dllimport) void *__stdcall GlobalReAlloc(void *, unsigned long, unsigned int);
void __stdcall fn_0041c554(void);
struct S1 {
    int tls;
    int alloc;
    int rover;
    int max;
    Data *data;
    int list[2];
    Sect sect;
    int fn_0042613b();
};

int S1::fn_0042613b()
{
    EnterCriticalSection(&sect);
    int count = alloc;
    int slot = rover;
    if (slot >= count || (data[slot].flags & 1))
    {
        for (slot = 1; slot < count && (data[slot].flags & 1); slot++)
            ;
        if (slot >= count)
        {
            int newCount = count + 32;
            void *handle;
            if (data == 0)
                handle = GlobalAlloc(0x2002, newCount * sizeof(Data));
            else
            {
                handle = GlobalHandle(data);
                GlobalUnlock(handle);
                handle = GlobalReAlloc(handle, newCount * sizeof(Data), 0x2002);
            }
            if (handle == 0)
            {
                GlobalLock(GlobalHandle(data));
                LeaveCriticalSection(&sect);
                fn_0041c554();
            }
            Data *block = (Data *)GlobalLock(handle);
            memset(block + alloc, 0, (newCount - alloc) * sizeof(Data));
            data = block;
            alloc = newCount;
        }
    }
    if (slot >= max)
        max = slot + 1;
    data[slot].flags |= 1;
    rover = slot + 1;
    LeaveCriticalSection(&sect);
    return slot;
}
