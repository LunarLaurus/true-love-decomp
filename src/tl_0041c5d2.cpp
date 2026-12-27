// 0x0041c5d2 MATCH flags=/O1 size=76
struct _SYSTEMTIME {
    unsigned short wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds;
};

struct CTime_fn_0041c586 {
    long time;
    CTime_fn_0041c586() {}
    void fn_0041c586(int, int, int, int, int, int, int);
};

struct Time {
    long time;
    Time *fn_0041c5d2(const _SYSTEMTIME &st, int dst);
};

Time *Time::fn_0041c5d2(const _SYSTEMTIME &st, int dst)
{
    if (st.wYear < 1900) {
        time = 0;
    } else {
        CTime_fn_0041c586 t;
        t.fn_0041c586((int)st.wYear, (int)st.wMonth, (int)st.wDay, (int)st.wHour, (int)st.wMinute, (int)st.wSecond, dst);
        time = t.time;
    }
    return this;
}
