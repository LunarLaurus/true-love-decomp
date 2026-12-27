// 0x0041c586 MATCH flags=/O1 size=76
struct Tm { int sec, min, hour, mday, mon, year, wday, yday, isdst; };
long __cdecl fn_00416fe5(Tm *tm);
struct Time { long value; Time *fn_0041c586(int year, int month, int day, int hour, int min, int sec, int dst); };
Time *Time::fn_0041c586(int year, int month, int day, int hour, int min, int sec, int dst)
{
    Tm tm;
    tm.sec = sec;
    tm.min = min;
    tm.hour = hour;
    tm.mday = day;
    tm.mon = month - 1;
    tm.year = year - 1900;
    tm.isdst = dst;
    value = fn_00416fe5(&tm);
    return this;
}
