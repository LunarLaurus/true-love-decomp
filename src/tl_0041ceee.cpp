// 0x0041ceee MATCH flags=/O1 size=123
struct Msg { void *window; unsigned int message; unsigned int wparam; long lparam; unsigned long time; long x, y; };
struct Entry;
struct Map { const Map *base; const Entry *entries; };
const Entry *__stdcall fn_0041f2ea(const Entry *entry, unsigned int message, unsigned int code, unsigned int id);
struct Thread {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual const Map *GetMessageMap() const;
    int fn_0041ceee(Msg *msg);
};
typedef void (Thread::*ThreadFn)(unsigned int, long);
struct Entry { unsigned int message, code, id, last; unsigned int *sig; ThreadFn pfn; };
int Thread::fn_0041ceee(Msg *msg)
{
    const Map *map;
    const Entry *entry;
    for (map = GetMessageMap(); map != 0; map = map->base) {
        if (msg->message < 0xc000) {
            if ((entry = fn_0041f2ea(map->entries, msg->message, 0, 0)) != 0)
                goto dispatch;
        } else {
            entry = map->entries;
            while ((entry = fn_0041f2ea(entry, 0xc000, 0, 0)) != 0) {
                unsigned int *id = entry->sig;
                if (*id == msg->message)
                    goto dispatch;
                entry++;
            }
        }
    }
    return 0;
dispatch:
    (this->*entry->pfn)(msg->wparam, msg->lparam);
    return 1;
}
