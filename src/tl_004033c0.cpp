// 0x004033c0 OPEN flags=/O2 /GX size=144
// OPEN: does not match yet.
// DISTANCE order=17 size=4 slots=0 regs_local=30 regs_eval=2 bytes=132
// This attempt was made by a generator (decompiler or lifter draft); earlier hand-written ones are in git history.
// Tried: hand-written spellings; Reddington search with --keep-meaning came no nearer.
typedef int code(...);

struct S { void fn_004033c0(int *param_2, unsigned char param_3); };

void S::fn_004033c0(int *param_2, unsigned char param_3)
{
    int param_1 = (int)this;
  unsigned char uVar1;
  int *piVar2;
  int iVar3;
  unsigned char *puVar4;
  int iVar5;
  unsigned char *puVar6;
  int iVar7;
  
  piVar2 = param_2;
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
  iVar3 = ((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) * 4 + 4;
  param_2 = (int *)0x0;
  iVar5 = *piVar2;
  puVar6 = (unsigned char *)(piVar2[1] * iVar3 + *(int *)(param_1 + 8) + iVar5);
  if (0 < piVar2[3] - piVar2[1]) {
    do {
      iVar7 = 0;
      puVar4 = puVar6;
      if (0 < piVar2[2] - iVar5) {
        do {
          if (*puVar4 == 0xf7) {
            *puVar4 = 0;
          }
          uVar1 = *puVar4;
          *puVar4 = uVar1 ^ param_3;
          if ((uVar1 ^ param_3) == 0) {
            *puVar4 = 0xf7;
          }
          iVar5 = *piVar2;
          puVar4 = puVar4 + 1;
          iVar7 = iVar7 + 1;
        } while (iVar7 < piVar2[2] - iVar5);
      }
      puVar6 = puVar6 + iVar3;
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < piVar2[3] - piVar2[1]);
  }
  return;
}
