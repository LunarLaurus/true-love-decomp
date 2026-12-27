// 0x004203c3 MATCH flags=/O1 size=117
extern "C" __declspec(dllimport) int __stdcall GetObjectA(void *, int, void *);
extern "C" __declspec(dllimport) unsigned long __stdcall SetBkColor(void *, unsigned long);
extern "C" __declspec(dllimport) unsigned long __stdcall GetSysColor(int);
extern "C" __declspec(dllimport) unsigned long __stdcall SetTextColor(void *, unsigned long);

int __stdcall fn_004226db(void *, unsigned int);
struct LogBrush { unsigned int style; unsigned long color; long hatch; };
int __stdcall fn_004203c3(void *dc, void *window, unsigned int type, void *brush, unsigned long text)
{
    if (dc == 0 || brush == 0 || type == 1 || type == 0 || type == 5 || (type == 2 && !fn_004226db(window, 2)))
        return 0;
    LogBrush log;
    GetObjectA(brush, sizeof(log), &log);
    SetBkColor(dc, log.color);
    if (text == (unsigned long)-1)
        text = GetSysColor(8);
    SetTextColor(dc, text);
    return 1;
}
