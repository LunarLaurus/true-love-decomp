// 0x00413110 OPEN flags=/O1 /GX size=323
// OPEN: does not match yet.
// DISTANCE order=92 size=68 slots=4 regs_local=19 regs_eval=9 bytes=219
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
typedef int code(...);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
int fn_00415483(...);
extern int g_00430af4;
extern int g_00430b2c;

struct S { void fn_00413110(); };

void S::fn_00413110()
{
    int param_1 = (int)this;
  int iVar1;
  unsigned int uVar2;
  char *pxVar3;
  int iVar4;
  char *pxVar5;
  unsigned int uVar6;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = fn_00415483();
  uVar2 = 0;
  iVar4 = 0;
  do {
    if (*(char *)(param_1 + 0x2490 + uVar2) != '\0') {
      iVar4 = iVar4 + 1;
    }
  } while ((iVar4 != iVar1 % (0x40 - g_00430b2c) + 1) && (uVar2 = uVar2 + 1, (int)uVar2 < 0x40));
  *(char *)(uVar2 + 0x2490 + param_1) = 0;
  uVar6 = uVar2 & 0x80000007;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
  }
  iVar4 = (int)(uVar2 + ((int)uVar2 >> 0x1f & 7U)) >> 3;
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xbd8) + 4) + 4);
  pxVar5 = (char *)
           ((*(int *)(param_1 + 0x246c) + iVar4) * iVar1 +
            *(int *)(*(int *)(param_1 + 0xbd8) + 8) + *(int *)(param_1 + 0x2468) + uVar6);
  if (iVar4 < *(int *)(param_1 + 0x247c)) {
    do {
      if ((int)uVar6 < *(int *)(param_1 + 0x2478)) {
        pxVar3 = pxVar5;
        do {
          *pxVar3 = 0;
          pxVar3 = pxVar3 + 8;
        } while ((int)(pxVar3 + (uVar6 - (int)pxVar5)) < *(int *)(param_1 + 0x2478));
      }
      iVar4 = iVar4 + 8;
      pxVar5 = pxVar5 + iVar1 * 8;
    } while (iVar4 < *(int *)(param_1 + 0x247c));
  }
  iStack_10 = *(int *)(param_1 + 0x2468);
  iStack_c = *(int *)(param_1 + 0x246c);
  iStack_8 = *(int *)(param_1 + 0x2478) + iStack_10;
  iStack_4 = *(int *)(param_1 + 0x247c) + iStack_c;
  InvalidateRect((int)(*(int *)(param_1 + 0x1c)),(int)(&iStack_10),1);
  UpdateWindow((int)(*(int *)(param_1 + 0x1c)));
  g_00430b2c = g_00430b2c + 1;
  if (g_00430b2c == 0x40) {
    *(int *)(*(int *)(g_00430af4 + 0xd4) + 0x1044) = 0xffffffff;
    g_00430b2c = 0;
  }
  return;
}
