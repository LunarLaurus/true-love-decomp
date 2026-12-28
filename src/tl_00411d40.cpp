// 0x00411d40 OPEN flags=/O1 /GX size=675
// OPEN: does not match yet.
// DISTANCE order=204 size=127 slots=52 regs_local=15 regs_eval=17 bytes=496
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: Reddington search with --keep-meaning from a hand-written draft.
typedef int code(...);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(int);
extern "C" __declspec(dllimport) int __stdcall timeGetTime();
extern int g_00430af4;
extern int g_00430b20;

struct S { void fn_00411d40(); };

void S::fn_00411d40()
{
    int param_1 = (int)this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  unsigned int uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  unsigned int uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int iStack_44;
  char *pcStack_40;
  char *pcStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_10;
  char *pcStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param_1 + 0x2478);
  iVar2 = *(int *)(param_1 + 0x2468);
  iVar3 = *(int *)(param_1 + 0x2488);
  iVar13 = *(int *)(param_1 + 0x2484);
  iVar6 = iVar1 / 2;
  iStack_2c = iVar6 / iVar13;
  iVar7 = (iVar3 + -1 + iVar13) / iVar3;
  if ((g_00430b20 < iVar7) && (iVar3 != 0)) {
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xbd8) + 4) + 4);
    iVar12 = *(int *)(*(int *)(param_1 + 0xbd8 + *(int *)(param_1 + 0x2460) * 4) + 8) +
             *(int *)(param_1 + 0x246c) * iVar3 + iVar2;
    iVar8 = *(int *)(*(int *)(param_1 + 0xbd8 + *(int *)(param_1 + 0x2464) * 4) + 8) +
            *(int *)(param_1 + 0x2474) * iVar3 + *(int *)(param_1 + 0x2470);
    iVar4 = *(int *)(param_1 + 0x248c);
    iVar9 = timeGetTime();
    uVar5 = *(unsigned int *)(param_1 + 0x2484);
    uVar10 = timeGetTime();
    while (uVar10 < (unsigned int)(iVar4 * iVar13 * 0x11) / uVar5 + iVar9) {
      uVar10 = timeGetTime();
    }
    iStack_34 = *(int *)(param_1 + 0x2488) * g_00430b20;
    iStack_30 = *(int *)(param_1 + 0x2488) + iStack_34;
    if (-1 < iStack_2c) {
      iStack_2c = iStack_2c + 1;
      do {
        if (iStack_34 <= iStack_30) {
          pcStack_40 = (char *)(iStack_34 + iVar12);
          pcStack_38 = (char *)((iVar8 - iStack_34) + -1 + iVar2 + iVar1);
          iStack_44 = iStack_34;
          do {
            if (iStack_44 < iVar6) {
              iVar13 = 0;
              pcVar14 = pcStack_38 + (iVar12 - iVar8);
              pcVar11 = pcStack_40;
              pcStack_c = pcStack_38;
              if (0 < *(int *)(param_1 + 0x247c)) {
                do {
                  if ((*pcVar11 != *(char *)(param_1 + 0x245c)) ||
                     (*(char *)(param_1 + 0x245c) == -1)) {
                    pcVar11[iVar8 - iVar12] = *pcVar11;
                  }
                  if ((*pcVar14 != *(char *)(param_1 + 0x245c)) ||
                     (*(char *)(param_1 + 0x245c) == -1)) {
                    *pcStack_c = *pcVar14;
                  }
                  pcVar11 = pcVar11 + iVar3;
                  pcStack_c = pcStack_c + iVar3;
                  pcVar14 = pcVar14 + iVar3;
                  iVar13 = iVar13 + 1;
                } while (iVar13 < *(int *)(param_1 + 0x247c));
              }
            }
            iStack_44 = iStack_44 + 1;
            pcStack_38 = pcStack_38 + -1;
            pcStack_40 = pcStack_40 + 1;
          } while (iStack_44 <= iStack_30);
        }
        iStack_34 = iStack_34 + *(int *)(param_1 + 0x2484);
        iStack_30 = iStack_30 + *(int *)(param_1 + 0x2484);
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
  }
  if (*(int *)(param_1 + 0x2464) == 0) {
    iStack_10 = *(int *)(param_1 + 0x2470);
    pcStack_c = *(char **)(param_1 + 0x2474);
    iStack_8 = *(int *)(param_1 + 0x2478) + iStack_10;
    iStack_4 = *(int *)(param_1 + 0x247c) + (int)pcStack_c;
    InvalidateRect((int)(*(int *)(param_1 + 0x1c)),(int)(&iStack_10),1);
    UpdateWindow((int)(*(int *)(param_1 + 0x1c)));
  }
  g_00430b20 = g_00430b20 + 1;
  if (iVar7 <= g_00430b20) {
    *(int *)(*(int *)(g_00430af4 + 0xd4) + 0x1044) = 0xffffffff;
    g_00430b20 = 0;
    *(char *)(param_1 + 0x24f4) = 0;
  }
  return;
}
