// 0x004108b0 OPEN flags=/O1 /GX size=225
// OPEN: does not match yet.
// DISTANCE order=79 size=46 slots=22 regs_local=6 regs_eval=5 bytes=161
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand-written spellings; search with the count-down rewrite came nearer.
typedef int code(...);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern int g_00430af4;

struct S { void fn_004108b0(int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8); };

void S::fn_004108b0(int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
{
    int param_1 = (int)this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_10;
  
  iVar1 = *(int *)(*(int *)(param_3 + 4) + 4);
  param_4 = *(int *)(param_3 + 8) + param_4;
  iVar3 = *(int *)(param_1 + 0xbd8 + param_2 * 4);
  iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
  iVar3 = iVar2 * param_6 + *(int *)(iVar3 + 8) + param_5;
  if (0 < param_8) {
    param_3 = param_8;
    do {
      iVar4 = 0;
      if (0 < param_7) {
        do {
          *(int *)(iVar4 + iVar3) = *(int *)(iVar4 + param_4);
          iVar4 = iVar4 + 4;
        } while (iVar4 < param_7);
      }
      iVar3 = iVar3 + iVar2;
      param_4 = param_4 + iVar1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if ((param_2 == 0) && (*(int *)(*(int *)(g_00430af4 + 0xd4) + 0x1044) != 0x3b)) {
    iStack_10 = param_5;
    InvalidateRect((int)(*(int *)(param_1 + 0x1c)),(int)(&iStack_10),0);
    UpdateWindow((int)(*(int *)(param_1 + 0x1c)));
  }
  return;
}
