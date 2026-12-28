// 0x004217d0 MATCH flags=/O1 /GX size=218
// SYMBOL: ?fn_004217d0@S1@@QBEHAAUStatus@@@Z
// MFC CFile::GetStatus. Names and types are guesses.
// The gate needs --symbols tables/eh_symbols.toml for this file.
#include <string.h>
struct _FILETIME { unsigned long low, high; };
extern "C" __declspec(dllimport) char *__stdcall lstrcpynA(char *, const char *, int);
extern "C" __declspec(dllimport) int __stdcall GetFileTime(void *, _FILETIME *, _FILETIME *, _FILETIME *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileSize(void *, unsigned long *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileAttributesA(const char *);
struct CTime {
    long time;
    CTime() {}
    CTime &operator=(const CTime &o) { time = o.time; return *this; }
    CTime(const _FILETIME &, int dst = -1);
    long GetTime() const { return time; }
};
struct CString {
    char *data;
    int IsEmpty() const { return ((int *)data)[-2] == 0; }
    operator const char *() const { return data; }
};
struct Status {
    CTime created;
    CTime modified;
    CTime accessed;
    long size;
    unsigned char attribute;
    char unused;
    char fullName[260];
};
struct S1 {
    int unk0;
    void *handle;
    int unk8;
    CString fileName;
    int fn_004217d0(Status &) const;
};

int S1::fn_004217d0(Status &status) const
{
    memset(&status, 0, sizeof(Status));
    lstrcpynA(status.fullName, fileName, 260);
    if (handle != (void *)-1)
    {
        _FILETIME created, accessed, modified;
        if (!GetFileTime(handle, &created, &accessed, &modified))
            return 0;
        if ((status.size = GetFileSize(handle, 0)) == -1)
            return 0;
        if (fileName.IsEmpty())
            status.attribute = 0;
        else
        {
            unsigned long attribute = GetFileAttributesA(fileName);
            if (attribute == 0xFFFFFFFF)
                status.attribute = 0;
            else
                status.attribute = (unsigned char)attribute;
        }
        status.created = CTime(created);
        status.accessed = CTime(accessed);
        status.modified = CTime(modified);
        if (status.created.GetTime() == 0)
            status.created = status.modified;
        if (status.accessed.GetTime() == 0)
            status.accessed = status.modified;
    }
    return 1;
}
