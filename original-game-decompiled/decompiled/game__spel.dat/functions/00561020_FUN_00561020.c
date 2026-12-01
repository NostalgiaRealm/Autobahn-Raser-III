
/* ==== FUN_00561020 @ 00561020 ==== 
 * signature: undefined FUN_00561020(void)
 * body: 00561020-00561095
 */

int FUN_00561020(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  iVar3 = FUN_0055a720(DAT_007a6dec + -1);
  piVar4 = (int *)(param_1 + 4);
  piVar5 = (int *)(param_2 + 4);
  iVar1 = *piVar4;
  local_4 = iVar3;
  while ((iVar1 != 0 && (iVar2 = *piVar5, iVar2 != 0))) {
    if (iVar1 == iVar2) {
      FUN_00559eb0(&local_4,iVar1);
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
      iVar3 = local_4;
    }
    else if ((*(uint *)(iVar2 + 0x14) & 0xffffff) < (*(uint *)(iVar1 + 0x14) & 0xffffff)) {
      piVar4 = piVar4 + 1;
    }
    else {
      piVar5 = piVar5 + 1;
    }
    iVar1 = *piVar4;
  }
  return iVar3;
}


