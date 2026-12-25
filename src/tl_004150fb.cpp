// 0x004150fb MATCH flags=/O1 size=37
extern "C" __declspec(dllimport) int __stdcall ExtTextOutA(void*, int, int, unsigned int, const void*, const char*,
                                                           unsigned int, const int*);

struct S
{
    int f0;
    void* f4;
    int fn_004150fb(int p0, int p1, unsigned int p2, const void* p3, const char* p4, unsigned int p5, const int* p6);
};

int S::fn_004150fb(int p0, int p1, unsigned int p2, const void* p3, const char* p4, unsigned int p5, const int* p6)
{
    return ExtTextOutA(f4, p0, p1, p2, p3, p4, p5, p6);
}
