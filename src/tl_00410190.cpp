// 0x00410190 OPEN flags=/O2 /GX size=791
// OPEN: does not match yet.
// DISTANCE order=117 size=42 slots=3 regs_local=106 regs_eval=3 bytes=695
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand rewrite, then Reddington search with --keep-meaning.
struct S;
struct S { int *f0; int f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c; int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c; int f80, f84, f88, f8c, f90, f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc; int fc0, fc4, fc8, fcc, fd0, fd4, fd8, fdc, fe0, fe4, fe8, fec, ff0, ff4, ff8, ffc; int f100, f104, f108, f10c, f110, f114, f118, f11c, f120, f124, f128, f12c, f130, f134, f138, f13c; int f140, f144, f148, f14c, f150, f154, f158, f15c; int f160, f164, f168, f16c, f170; int f174, f178, f17c; int f180; void fn_00410190(int *, int *); };

void S::fn_00410190(int *param_2, int *param_3)
{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;

    iVar4 = *(int *)(*(int *)((int)this + 0xbd8) + 4);
    iVar1 = *(int *)((int)this + 0x2444);
    iVar2 = *(int *)(iVar4 + 4);
    iVar4 = -*(int *)(iVar4 + 8);
    if (iVar1 < 0) {
        *param_2 = -iVar1;
        param_2[2] = 0;
        param_2[1] = 0;
        param_2[3] = 0;
        *param_3 = *(int *)((int)this + 0x2444) + iVar2;
        param_3[1] = iVar4;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = *(int *)((int)this + 0x2444) + iVar2;
        param_2[7] = 0;
        param_3[2] = -*(int *)((int)this + 0x2444);
        param_3[3] = iVar4;
        return;
    }
    if (0 < iVar1) {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = *(int *)((int)this + 0x2444);
        param_2[3] = 0;
        *param_3 = iVar2 - *(int *)((int)this + 0x2444);
        param_3[1] = iVar4;
        param_2[4] = iVar2 - *(int *)((int)this + 0x2444);
        param_2[6] = 0;
        param_2[5] = 0;
        param_2[7] = 0;
        param_3[2] = *(int *)((int)this + 0x2444);
        param_3[3] = iVar4;
        return;
    }
    if ((*(int *)((int)this + 0x2434) < 10) || (0xc < *(int *)((int)this + 0x2434))) {
        iVar1 = *(int *)((int)this + 0x2448);
        if (iVar1 < 0) {
            *param_2 = 0;
            param_2[1] = -iVar1;
            param_2[2] = 0;
            param_2[3] = 0;
            iVar1 = *(int *)((int)this + 0x2448);
            *param_3 = iVar2;
            param_3[1] = iVar1 + iVar4;
            param_2[4] = 0;
            param_2[5] = 0;
            iVar1 = *(int *)((int)this + 0x2448);
            param_2[6] = 0;
            param_2[7] = iVar1 + iVar4;
            iVar4 = *(int *)((int)this + 0x2448);
            param_3[2] = iVar2;
            param_3[3] = -iVar4;
            return;
        }
        *param_2 = 0;
        param_2[1] = 0;
        iVar1 = *(int *)((int)this + 0x2448);
        param_2[2] = 0;
        param_2[3] = iVar1;
        iVar1 = *(int *)((int)this + 0x2448);
        *param_3 = iVar2;
        param_3[1] = iVar4 - iVar1;
        iVar1 = *(int *)((int)this + 0x2448);
        param_2[4] = 0;
        param_2[5] = iVar4 - iVar1;
        param_2[6] = 0;
        param_2[7] = 0;
        iVar4 = *(int *)((int)this + 0x2448);
        param_3[2] = iVar2;
        param_3[3] = iVar4;
        return;
    }
    iVar1 = *(int *)((int)this + 0x2448);
    if (iVar1 < 0) {
        if (-*(int *)((int)this + 0x24f0) < iVar1) {
            *param_2 = *(int *)((int)this + 0x24e4);
            param_2[1] = -iVar1;
            iVar4 = *(int *)((int)this + 0x24e8);
            param_2[2] = *(int *)((int)this + 0x24e4);
            param_2[3] = iVar4;
            iVar4 = *(int *)((int)this + 0x24f0);
            iVar1 = *(int *)((int)this + 0x2448);
            *param_3 = iVar2;
            param_3[1] = iVar4 + iVar1;
        }
        iVar4 = *(int *)((int)this + 0x2448);
        if (-*(int *)((int)this + 0x24f0) < iVar4) {
            param_2[4] = *(int *)((int)this + 0x24e4);
            param_2[5] = 0;
            iVar4 = *(int *)((int)this + 0x24f0);
            iVar1 = *(int *)((int)this + 0x2448);
            param_2[6] = *(int *)((int)this + 0x24e4);
            param_2[7] = iVar4 + iVar1;
            iVar4 = *(int *)((int)this + 0x2448);
            param_3[2] = iVar2;
            param_3[3] = -iVar4;
            return;
        }
        param_2[4] = *(int *)((int)this + 0x24e4);
        param_2[5] = -300 - iVar4;
        iVar4 = *(int *)((int)this + 0x24e8);
        param_2[6] = *(int *)((int)this + 0x24e4);
        param_2[7] = iVar4;
        param_3[2] = iVar2;
        param_3[3] = 300;
        return;
    }
    if (iVar1 < *(int *)((int)this + 0x24f0)) {
        iVar1 = *(int *)((int)this + 0x24e8);
        *param_2 = *(int *)((int)this + 0x24e4);
        param_2[1] = iVar1;
        iVar1 = *(int *)((int)this + 0x2448);
        iVar3 = *(int *)((int)this + 0x24e8);
        param_2[2] = *(int *)((int)this + 0x24e4);
        param_2[3] = iVar1 + iVar3;
        iVar1 = *(int *)((int)this + 0x2448);
        *param_3 = iVar2;
        param_3[1] = iVar4 - iVar1;
    }
    iVar4 = *(int *)((int)this + 0x2448);
    param_2[4] = *(int *)((int)this + 0x24e4);
    param_2[5] = 0x144 - iVar4;
    iVar4 = *(int *)((int)this + 0x24e8);
    param_2[6] = *(int *)((int)this + 0x24e4);
    param_2[7] = iVar4;
    iVar4 = *(int *)((int)this + 0x2448);
    if (iVar4 >= *(int *)((int)this + 0x24f0)) {
        iVar4 = 300;
    }
    param_3[2] = iVar2;
    param_3[3] = iVar4;
}
