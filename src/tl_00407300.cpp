// 0x00407300 OPEN flags=/O1 /GX size=404
// OPEN: does not match yet.
// DISTANCE order=133 size=72 slots=31 regs_local=7 regs_eval=5 bytes=296
// The gate needs --symbols tables/eh_symbols.toml for this file.
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
typedef int code(...);
extern "C" __declspec(dllimport) int __stdcall CreateCursor(int, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall DestroyCursor(int);
extern "C" __declspec(dllimport) int __stdcall SetCursor(int);
int fn_00402d40(...);
int fn_00413fd0(...);
int fn_0041de52(...);
extern int g_004309d8;

struct S { int fn_00407300(int param_2, int param_3, int param_4); };

int S::fn_00407300(int param_2, int param_3, int param_4)
{
    int param_1 = (int)this;
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  unsigned int uVar8;
  int *piVar9;
  char *pcVar10;
  unsigned int *puVar11;
  char *pcVar12;
  int *pxStack_124;
  unsigned int auStack_110 [2];
  char axStack_108 [120];
  unsigned int auStack_90 [33];
  int iStack_c;
  int iStack_8;
  
  iVar3 = fn_00413fd0(param_4,axStack_108,0,1);
  if (iVar3 == 0) {
    return 0;
  }
  pcVar7 = *(char **)(iVar3 + 8);
  iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
  if (iStack_c < iStack_8 + iStack_c) {
    piVar9 = (int *)(param_1 + 4 + iStack_c * 4);
    iVar4 = iStack_c;
    do {
      puVar11 = auStack_90;
      for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      puVar11 = auStack_110;
      for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      iVar5 = 0;
      pcVar10 = pcVar7;
      do {
        uVar8 = 0x80;
        iVar6 = 0;
        pcVar12 = pcVar10;
        do {
          cVar1 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          if (cVar1 == '\x01') {
            auStack_90[iVar5] = auStack_90[iVar5] | uVar8;
          }
          else if (cVar1 == '\x02') {
            auStack_110[iVar5] = auStack_110[iVar5] | uVar8;
          }
          if (((iVar6 == 7) || (iVar6 == 0xf)) || (iVar6 == 0x17)) {
            uVar8 = uVar8 << 0xf;
          }
          else {
            uVar8 = uVar8 >> 1;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < 0x20);
        iVar5 = iVar5 + 1;
        pcVar10 = pcVar10 + iVar2;
      } while (iVar5 * 4 < 0x80);
      pcVar7 = pcVar7 + 0x20;
      if (*piVar9 != 0) {
        if (iVar4 == pxStack_124[0x22] + pxStack_124[0x21]) {
          SetCursor((int)(*pxStack_124));
          pxStack_124[0x21] = 0xffffffff;
        }
        DestroyCursor((int)(*piVar9));
      }
      iVar5 = CreateCursor((int)(g_004309d8),0,0,0x20,0x20,(int)(auStack_90),(int)(auStack_110));
      *piVar9 = iVar5;
      piVar9 = piVar9 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_8 + iStack_c);
  }
  fn_00402d40();
  fn_0041de52(iVar3);
  return 1;
}
