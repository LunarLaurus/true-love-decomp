// 0x00425330 MATCH flags=/O1 size=47
extern "C"
{
    __declspec(dllimport) void* __stdcall GetLastActivePopup(void* hwnd);
    __declspec(dllimport) int __stdcall BringWindowToTop(void* hwnd);
}

struct S
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    void* hwnd;
    void fn_00425330(int code);
};

void S::fn_00425330(int code)
{
    if (code && code != 6 && code != 7 && code != 8 && code != 4)
        BringWindowToTop(GetLastActivePopup(hwnd));
}
