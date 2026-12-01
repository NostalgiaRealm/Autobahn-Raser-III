
/* ==== FUN_00560a10 @ 00560a10 ==== 
 * signature: int * __stdcall FUN_00560a10(void)
 * body: 00560a10-00560b05
 */

int * FUN_00560a10(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  
  iVar3 = FUN_0055aa40(DAT_007a749c);
  iVar3 = iVar3 + DAT_007a6df4;
  piVar4 = (int *)FUN_0055aaa0(iVar3);
  FUN_0055ad20(piVar4,0,iVar3);
  DAT_007a7484 = DAT_007a7484 + 1;
  for (iVar3 = DAT_007a73b0; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0));
      iVar3 = *(int *)(iVar3 + 0x30)) {
    iVar1 = *(int *)(iVar3 + 0x34);
    if (iVar1 != 0) {
      piVar5 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        piVar5 = piVar5 + 1;
        if (*(int *)(iVar1 + 0x10) != DAT_007a7484) {
          *(int *)(iVar1 + 0x10) = DAT_007a7484;
          FUN_00560990(piVar4,*(uint *)(iVar1 + 8),iVar3);
        }
        iVar1 = *piVar5;
      }
    }
    iVar1 = *(int *)(iVar3 + 0x44);
    if (iVar1 != 0) {
      puVar6 = (uint *)(iVar1 + 4);
      uVar2 = *(uint *)(iVar1 + 4);
      while (uVar2 != 0) {
        puVar6 = puVar6 + 1;
        FUN_00560990(piVar4,uVar2,iVar3);
        uVar2 = *puVar6;
      }
    }
    iVar1 = *(int *)(iVar3 + 0x40);
    if (iVar1 != 0) {
      puVar6 = (uint *)(iVar1 + 4);
      uVar2 = *(uint *)(iVar1 + 4);
      while (uVar2 != 0) {
        puVar6 = puVar6 + 1;
        FUN_00560990(piVar4,uVar2,iVar3);
        uVar2 = *puVar6;
      }
    }
  }
  return piVar4;
}


