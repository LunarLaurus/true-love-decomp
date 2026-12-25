// 0x0041d043 MATCH flags=/O1 size=75
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int);

struct Msg
{
    void* hwnd;
    unsigned int message;
    unsigned int wParam;
    unsigned int lParam;
};

int __stdcall fn_0041d043(Msg* p0)
{
    unsigned short hi = (unsigned short)(p0->lParam >> 16);
    if (p0->message == 0x100 && p0->wParam == 0x70 && !(hi & 0x4000))
    {
        if (GetKeyState(0x10) >= 0 && GetKeyState(0x11) >= 0 && GetKeyState(0x12) >= 0)
            return 1;
    }
    return 0;
}
