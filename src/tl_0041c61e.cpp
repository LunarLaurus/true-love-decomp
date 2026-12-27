// 0x0041c61e MATCH flags=/O1 size=76
extern "C" __declspec(dllimport) int __stdcall FileTimeToLocalFileTime(const void *, void *);
extern "C" __declspec(dllimport) int __stdcall FileTimeToSystemTime(const void *, void *);

struct FileTime { unsigned long low, high; };
struct SystemTime { unsigned short w[8]; };
struct Time {
    long value;
    Time() {}
    Time *fn_0041c61e(const FileTime &file, int dst);
    Time *fn_0041c5d2(const SystemTime &sys, int dst);
};

Time *Time::fn_0041c61e(const FileTime &file, int dst)
{
    FileTime local;
    SystemTime sys;
    if (!FileTimeToLocalFileTime(&file, &local)) {
        value = 0;
        return this;
    }
    if (!FileTimeToSystemTime(&local, &sys)) {
        value = 0;
        return this;
    }
    Time t;
    t.fn_0041c5d2(sys, dst);
    *this = t;
    return this;
}
