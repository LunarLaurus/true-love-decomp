// 0x0042348c OPEN flags=/O1 size=38
// OPEN: gate says "DIFFERENT size differs: the object's function is 37 bytes, declared 38" at /O1 (48 bytes at /O2). Tried
// "f48 = ...; return f48 != 0;" and "return (f48 = ...) != 0;", both 37 bytes.
extern "C" __declspec(dllimport) void* __stdcall LoadAcceleratorsA(void*, const char*);

struct T
{
    int f0, f4, f8;
    void* fc;
};
extern T* fn_00425c01();

struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44;
    void* f48;
    int fn_0042348c(const char* p0);
};

int S::fn_0042348c(const char* p0)
{
    return (f48 = LoadAcceleratorsA(fn_00425c01()->fc, p0)) != 0;
}
