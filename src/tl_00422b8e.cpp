// 0x00422b8e MATCH flags=/O1 /GX size=231
// MFC library code. Found by search from a generated draft. Names and types are guesses.
extern "C" __declspec(dllimport) int __stdcall EnableWindow(int, int);
extern "C" __declspec(dllimport) int __stdcall GetModuleFileNameA(int, int, int);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(short, unsigned __int64, int);
struct S;
struct S1;
struct Target;
struct S { int *f0; int f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c; int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c; int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc; int fc0, fc4, fc8, fcc, fd0, fd4, fd8, fdc, fe0, fe4, fe8, fec, ff0, ff4, ff8, ffc; int f100, f104, f108, f10c, f110, f114, f118, f11c, f120, f124, f128, f12c, f130, f134, f138, f13c; int f140, f144, f148, f14c, f150, f154, f158, f15c; int f160, f164, f168, f16c, f170; int f174, f178, f17c; int f180; void fn_00422b60(int); };
struct Target { int f04 [6]; int f1c; int fn_00422b8e(int, unsigned int, int); };
int __stdcall fn_00422d06(int, S1 *);

int Target::fn_00422b8e(int param_2, unsigned int param_3, int param_4)
{
    int v1;
    int v0;
    char axStack_118[260];
    int *piVar4;
    int iStack_8;
    int iStack_c;
    char *pxVar5;
    int *piVar1;

    ((S *)this)->fn_00422b60(0);
    v0 = fn_00422d06(0, (S1 *)&iStack_8);
    piVar4 = (int *)0x0;
    if ((v0 != 0) && ((piVar1 = (int *)SendMessageA(iStack_8, 0x376, 0)) != (int *)0x0)) {
        piVar4 = piVar1;
        goto code_r0x00422bdc;
    }
    if (this != (Target *)(void *)0x0) {
        piVar4 = (int *)((int)this + 0x9c);
    }
code_r0x00422bdc:
    iStack_c = 0;
    if (piVar4 != (int *)0x0) {
        iStack_c = *piVar4;
        if (param_4 != 0) {
            *piVar4 = param_4 + 0x30000;
        }
    }
    if (((param_3 & 0xf0) == 0) && (param_3 & 0xf, ((param_3 & 0xf) <= 1) || (((0xf & param_3) > 2) && ((param_3 & 0xf) <= 4)))) {
        param_3 |= 0x30;
    }
    if (this != (Target *)(void *)0x0) {
        pxVar5 = *(char **)((int)this + 0x78);
    } else {
        pxVar5 = (char *)axStack_118;
        GetModuleFileNameA(0, (int)axStack_118, 0x104);
    }
    v1 = MessageBoxA(v0, param_2, (int)pxVar5, param_3);
    if (piVar4 != (int *)0x0) {
        *piVar4 = iStack_c;
    }
    if (iStack_8 != 0) {
        EnableWindow(iStack_8, 1);
    }
    ((S *)(void *)this)->fn_00422b60(1);
    return v1;
}
