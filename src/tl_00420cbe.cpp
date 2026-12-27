// 0x00420cbe MATCH flags=/O1 size=75
extern "C" __declspec(dllimport) int __stdcall WriteFile(void *, const void *, unsigned long, unsigned long *, void *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);

void __stdcall fn_004218aa(long error, const char *name);
void __stdcall fn_0042196b(int cause, long error, const char *name);
struct File { void *vt; void *handle; int owns; const char *name; void fn_00420cbe(const void *buf, unsigned long count); };
void File::fn_00420cbe(const void *buf, unsigned long count)
{
    if (count == 0)
        return;
    unsigned long written;
    if (!WriteFile(handle, buf, count, &written, 0))
        fn_004218aa(GetLastError(), name);
    if (written != count)
        fn_0042196b(13, -1, name);
}
