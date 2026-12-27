// 0x0042384c MATCH flags=/O1 size=111
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int unk0[40]; unsigned int fa0; int *fa4; void fn_0042384c(void); };
int fn_0041de52(int *);
extern "C" __declspec(dllimport) int __stdcall EnableWindow(int, int);
extern "C" __declspec(dllimport) int __stdcall IsWindow(int);

void S3::fn_0042384c(void)
{
    if (this->fa0 == 0)
        return;
    if (--this->fa0 > 0)
        return;
    if (this->fa4) {
        if (this->fa4[0] != 0) {
            int i = 0;
            while (this->fa4[i] != 0) {
                if (IsWindow(this->fa4[i]))
                    EnableWindow(this->fa4[i], 1);
                i++;
            }
        }
        fn_0041de52(this->fa4);
        this->fa4 = 0;
    }
}
