// 0x00401ca0 OPEN flags=/O1 /GX size=1231
// OPEN: does not match yet.
// DISTANCE order=439 size=431 slots=95 regs_local=14 regs_eval=53 bytes=714
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: Reddington search with --keep-meaning from a hand-written draft.
typedef int code(...);
extern "C" __declspec(dllimport) int __stdcall GlobalLock();
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock();
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
int fn_00402440(...);
int fn_00402b30(...);
extern int g_00430af4;

struct S { int fn_00401ca0(); };

int S::fn_00401ca0()
{
    int param_1 = (int)this;
  int iVar1;
  int iVar2;
  int xVar3;
  short iVar4;
  int *pxVar5;
  int *pxVar6;
  int iVar7;
  short iVar8;
  int iVar9;
  int unaff_retaddr;
  int iVar10;
  char **ppxVar11;
  int **ppxStack_80;
  int iStack_7c;
  int iStack_78;
  char **ppxStack_74;
  char *pxStack_70;
  int **ppxStack_6c;
  char *pxStack_68;
  int iStack_64;
  int iStack_60;
  int **ppxStack_5c;
  int *pxStack_58;
  int *pxStack_50;
  int xStack_4c;
  char axStack_3a [2];
  int iVar12;
  int iStack_34;
  int xStack_30;
  int xStack_28;
  int iStack_20;
  int iStack_4;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    return 0;
  }
  if (*(int *)(*(int *)(g_00430af4 + 0xd4) + 0x1090) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x38) == 0) {
    return 0;
  }
  pxVar5 = (int *)GlobalLock();
  if (pxVar5 == (int *)0x0) {
    return 0;
  }
  *(int *)(param_1 + 0x2c) = 1;
  iVar1 = *(int *)(unaff_retaddr + 8);
  iVar2 = *(int *)(*(int *)(unaff_retaddr + 4) + 4);
  iVar9 = -*(int *)(*(int *)(unaff_retaddr + 4) + 8);
  iVar12 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      iVar10 = 0;
      pxVar6 = (int *)
               ((*(int *)(param_1 + 0x1c) + iVar12) * iVar2 + *(int *)(param_1 + 0x18) + iVar1);
      if (0 < *(int *)(param_1 + 0x20)) {
        do {
          xVar3 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          *pxVar5 = xVar3;
          iVar10 = iVar10 + 4;
          pxVar5 = pxVar5 + 1;
        } while (iVar10 < *(int *)(param_1 + 0x20));
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x24));
  }
  xStack_4c = *(int *)(param_1 + 0x30);
  pxStack_50 = (int *)0x401d8a;
  GlobalUnlock();
  if (*(int *)(*(int *)(g_00430af4 + 0xd4) + 0x1090) == 0) {
    iVar4 = 0x14;
    iVar8 = 10;
  }
  else {
    iVar4 = 0x10;
    iVar8 = 0x10;
  }
  iVar10 = (int)iVar4;
  iVar12 = (int)iVar8;
  xStack_28 = 0x10;
  xStack_30 = 0x10;
  iStack_34 = iVar12 + *(int *)(param_1 + 0x1c);
  iStack_4 = iVar12;
  if (iStack_34 < (*(int *)(param_1 + 0x1c) - iVar12) + *(int *)(param_1 + 0x24)) {
    do {
      iVar7 = *(int *)(param_1 + 0x18) + 0x10;
      if (iVar7 < *(int *)(param_1 + 0x18) + -0x10 + *(int *)(param_1 + 0x20)) {
        do {
          pxStack_50 = &xStack_28;
          pxStack_58 = &xStack_30;
          pxStack_68 = (char *)0x401e1b;
          iStack_64 = iVar1;
          iStack_60 = iVar2;
          ppxStack_5c = (int **)iVar9;
          fn_00402440();
          iVar7 = iVar7 + 0x10;
        } while (iVar7 < *(int *)(param_1 + 0x18) + -0x10 + *(int *)(param_1 + 0x20));
        iVar12 = iStack_4;
      }
      iStack_34 = iStack_34 + iVar10;
    } while (iStack_34 < (*(int *)(param_1 + 0x1c) - iVar12) + *(int *)(param_1 + 0x24));
  }
  xStack_30 = 0;
  iStack_34 = iVar12 + *(int *)(param_1 + 0x1c);
  if (iStack_34 < (*(int *)(param_1 + 0x1c) - iVar12) + *(int *)(param_1 + 0x24)) {
    do {
      pxStack_50 = &xStack_28;
      pxStack_58 = &xStack_30;
      pxStack_68 = (char *)0x401e95;
      iStack_64 = iVar1;
      iStack_60 = iVar2;
      ppxStack_5c = (int **)iVar9;
      fn_00402440();
      iStack_34 = iStack_34 + iVar10;
    } while (iStack_34 < (*(int *)(param_1 + 0x1c) - iStack_4) + *(int *)(param_1 + 0x24));
    iVar12 = iStack_4;
  }
  xStack_30 = 0x20;
  iStack_20 = *(int *)(param_1 + 0x18) + -0x10 + *(int *)(param_1 + 0x20);
  iStack_34 = iVar12 + *(int *)(param_1 + 0x1c);
  if (iStack_34 < (*(int *)(param_1 + 0x1c) - iVar12) + *(int *)(param_1 + 0x24)) {
    do {
      pxStack_50 = &xStack_28;
      pxStack_58 = &xStack_30;
      pxStack_68 = (char *)0x401f0b;
      iStack_64 = iVar1;
      iStack_60 = iVar2;
      ppxStack_5c = (int **)iVar9;
      fn_00402440();
      iStack_34 = iStack_34 + iVar10;
    } while (iStack_34 < (*(int *)(param_1 + 0x1c) - iStack_4) + *(int *)(param_1 + 0x24));
    iVar12 = iStack_4;
  }
  xStack_30 = 0x10;
  iVar7 = *(int *)(param_1 + 0x18) + 0x10;
  iStack_20 = iVar7;
  if (iVar7 < *(int *)(param_1 + 0x18) + -0x10 + *(int *)(param_1 + 0x20)) {
    do {
      pxStack_50 = &xStack_28;
      pxStack_58 = &xStack_30;
      pxStack_68 = (char *)0x401f7f;
      iStack_64 = iVar1;
      iStack_60 = iVar2;
      ppxStack_5c = (int **)iVar9;
      fn_00402440();
      iVar7 = iVar7 + 0x10;
    } while (iVar7 < *(int *)(param_1 + 0x18) + -0x10 + *(int *)(param_1 + 0x20));
    iVar12 = iStack_4;
  }
  iVar12 = *(int *)(param_1 + 0x18) + 0x10;
  if (iVar12 < *(int *)(param_1 + 0x18) + -0x10 + *(int *)(param_1 + 0x20)) {
    do {
      pxStack_50 = &xStack_28;
      pxStack_58 = &xStack_30;
      pxStack_68 = (char *)0x401fe6;
      iStack_64 = iVar1;
      iStack_60 = iVar2;
      ppxStack_5c = (int **)iVar9;
      fn_00402440();
      iVar12 = iVar12 + 0x10;
    } while (iVar12 < *(int *)(param_1 + 0x18) + -0x10 + *(int *)(param_1 + 0x20));
  }
  xStack_30 = 0;
  iVar12 = *(int *)(param_1 + 0x1c);
  pxStack_50 = &xStack_28;
  pxStack_58 = &xStack_30;
  pxStack_68 = (char *)0x402032;
  iStack_64 = iVar1;
  iStack_60 = iVar2;
  ppxStack_5c = (int **)iVar9;
  fn_00402440();
  xStack_4c = *(int *)(param_1 + 0x1c);
  pxStack_50 = (int *)(*(int *)(param_1 + 0x18) + -0x10 + *(int *)(param_1 + 0x20));
  pxStack_68 = axStack_3a + -6;
  ppxStack_6c = &pxStack_50;
  pxStack_70 = axStack_3a + -0xe;
  ppxStack_80 = (int **)0x40206f;
  iStack_7c = iVar1;
  iStack_78 = iVar2;
  ppxStack_74 = (char **)iVar9;
  fn_00402440();
  ppxStack_5c = ppxStack_6c;
  pxStack_68 = *(char **)(param_1 + 0x18);
  iStack_60 = 0;
  iStack_64 = (*(int *)(param_1 + 0x24) - iVar12) + *(int *)(param_1 + 0x1c);
  ppxStack_80 = &pxStack_58;
  ppxVar11 = &pxStack_68;
  fn_00402440(iVar1,iVar2,iVar9,&iStack_60,ppxVar11);
  iStack_78 = 0x20;
  ppxStack_80 = (int **)(*(int *)(param_1 + 0x18) + -0x10 + *(int *)(param_1 + 0x20));
  iStack_7c = (*(int *)(param_1 + 0x24) - xStack_4c) + *(int *)(param_1 + 0x1c);
  ppxStack_74 = ppxVar11;
  fn_00402440(iVar1,iVar2,iVar9,&iStack_78,&ppxStack_80,&pxStack_70);
  iStack_78 = *(int *)(param_1 + 0x18);
  ppxStack_74 = *(char ***)(param_1 + 0x1c);
  ppxStack_6c = (int **)(*(int *)(param_1 + 0x24) + (int)ppxStack_74);
  pxStack_70 = (char *)(iStack_78 + *(int *)(param_1 + 0x20));
  InvalidateRect((int)(*(int *)(*(int *)(g_00430af4 + 0xd0) + 0x1c)),(int)(&iStack_78),0);
  UpdateWindow((int)(*(int *)(*(int *)(g_00430af4 + 0xd0) + 0x1c)));
  fn_00402b30();
  return 1;
}
