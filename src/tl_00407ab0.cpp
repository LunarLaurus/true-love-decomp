// 0x00407ab0 OPEN flags=/O1 /GX size=236
// OPEN: does not match yet.
// DISTANCE order=68 size=43 slots=10 regs_local=12 regs_eval=10 bytes=154
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
typedef int code(...);
extern "C" __declspec(dllimport) int __stdcall GlobalLock(int);
extern "C" __declspec(dllimport) int __stdcall GlobalUnlock(int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern int g_00430af4;

struct S { void fn_00407ab0(); };

void S::fn_00407ab0()
{
    int param_1 = (int)this;
  int iVar1;
  int iVar2;
  int xVar3;
  int *pxVar4;
  int *pxVar5;
  int iVar6;
  int iVar7;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  pxVar4 = (int *)GlobalLock((int)(*(int *)(param_1 + 0x30)));
  if (pxVar4 != (int *)0x0) {
    iVar7 = 0;
    iVar1 = *(int *)(*(int *)(g_00430af4 + 0xd0) + 0xbd8);
    iVar2 = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 4);
    if (0 < *(int *)(param_1 + 0x24)) {
      do {
        pxVar5 = (int *)
                 ((*(int *)(param_1 + 0x1c) + iVar7) * iVar1 + *(int *)(param_1 + 0x18) + iVar2);
        iVar6 = 0;
        if (0 < *(int *)(param_1 + 0x20)) {
          do {
            xVar3 = *pxVar4;
            *pxVar4 = *pxVar5;
            *pxVar5 = xVar3;
            iVar6 = iVar6 + 4;
            pxVar4 = pxVar4 + 1;
            pxVar5 = pxVar5 + 1;
          } while (iVar6 < *(int *)(param_1 + 0x20));
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(param_1 + 0x24));
    }
    GlobalUnlock((int)(*(int *)(param_1 + 0x30)));
    iStack_18 = *(int *)(param_1 + 0x18);
    iStack_14 = *(int *)(param_1 + 0x1c);
    iStack_10 = *(int *)(param_1 + 0x20) + iStack_18;
    iStack_c = *(int *)(param_1 + 0x24) + iStack_14;
    InvalidateRect((int)(*(int *)(*(int *)(g_00430af4 + 0xd0) + 0x1c)),(int)(&iStack_18),0);
    UpdateWindow((int)(*(int *)(*(int *)(g_00430af4 + 0xd0) + 0x1c)));
  }
  return;
}
