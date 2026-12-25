// 0x0041cfc6 MATCH flags=/O1 size=37
extern "C" __declspec(dllimport) int __stdcall ValidateRect(void* hwnd, const void* rect);

struct Msg
{
    void* hwnd;
    unsigned int message;
};

int __stdcall fn_0041cfc6(int, Msg* msg)
{
    if (msg->message == 1)
        return -1;
    if (msg->message == 0xf)
        ValidateRect(msg->hwnd, 0);
    return 0;
}
