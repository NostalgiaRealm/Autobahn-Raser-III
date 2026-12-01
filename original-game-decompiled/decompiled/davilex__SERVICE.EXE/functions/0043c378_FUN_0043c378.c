
/* ==== FUN_0043c378 @ 0043c378 ==== 
 * signature: undefined4 __register FUN_0043c378(int param_1, int param_2)
 * body: 0043c378-0043c3d4
 */

undefined4 FUN_0043c378(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  int iVar7;
  
  bVar1 = FUN_00445700(*(uint *)(param_2 + 8));
  sVar2 = FUN_0043f05c(*(short *)(param_2 + 4),bVar1);
  iVar7 = *(int *)(*(int *)(param_1 + 0x24) + 8);
  if (-1 < iVar7 + -1) {
    iVar6 = 0;
    do {
      iVar3 = FUN_00411edc(*(int **)(param_1 + 0x24),iVar6);
      if (sVar2 == *(short *)(iVar3 + 0x60)) {
        piVar4 = (int *)FUN_00411edc(*(int **)(param_1 + 0x24),iVar6);
        uVar5 = FUN_004033fc(piVar4,extraout_EDX,extraout_ECX);
        return uVar5;
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return 0;
}


