// 0x0041f999 MATCH flags=/O1 size=122
struct State { char pad0[0xb8]; void *locked; };
struct Local { State *fn_004264a2(void (__cdecl *create)(void)); };
extern Local g_00430be8;
void __cdecl fn_004257b5(void);
int __stdcall fn_0041ff09(void *, long *);
struct Info;
struct Header { void *from; unsigned int id; unsigned int code; };
struct Notify { long *result; Header *header; };
extern "C" __declspec(dllimport) int __stdcall GetDlgCtrlID(void *);

struct Wnd { virtual void v0(); virtual void v1(); virtual void v2(); 
    virtual int OnCmdMsg(unsigned int id, int code, void *extra, Info *info);
    char pad4[0x18]; void *handle;
    int fn_0041f999(unsigned int wparam, long lparam, long *result);
};
int Wnd::fn_0041f999(unsigned int wparam, long lparam, long *result)
{
    Header *header = (Header *)lparam;
    void *from = header->from;
    unsigned int id = (unsigned short)GetDlgCtrlID(from);
    int code = header->code;
    if (g_00430be8.fn_004264a2(fn_004257b5)->locked == handle)
        return 1;
    if (fn_0041ff09(from, result))
        return 1;
    Notify notify;
    notify.result = result;
    notify.header = header;
    return OnCmdMsg(id, (unsigned short)code | 0x4e0000, &notify, 0);
}
