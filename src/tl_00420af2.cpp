// 0x00420af2 MATCH flags=/O1 size=117
extern "C" __declspec(dllimport) void *__stdcall GetCurrentProcess(void);
extern "C" __declspec(dllimport) int __stdcall DuplicateHandle(void *, void *, void *, void **, unsigned long, int, unsigned long);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);

void *__cdecl operator new(unsigned int);
void __stdcall fn_004218aa(long, const char *);
struct File {
    int handle;
    int owns;
    void *operator new(unsigned int size);
    File *fn_004209eb(int h);
    virtual void a();
    virtual void del(int);
    File *fn_00420af2();
};
void *__cdecl fn_0041de29(unsigned int);
struct Base { virtual void a(); virtual ~Base(); };
struct fn_004209eb : Base {
    int handle;
    int owns;
    int name;
    fn_004209eb(int h);
    void *operator new(unsigned int size) { return fn_0041de29(size); }
    void operator delete(void *);
    fn_004209eb *fn_00420af2();
};

fn_004209eb *fn_004209eb::fn_00420af2()
{
    fn_004209eb *file = new fn_004209eb(-1);
    void *dup;
    if (!DuplicateHandle(GetCurrentProcess(), (void *)handle, GetCurrentProcess(), &dup, 0, 0, 2)) {
        delete file;
        fn_004218aa(GetLastError(), 0);
    }
    file->handle = (int)dup;
    file->owns = owns;
    return file;
}
