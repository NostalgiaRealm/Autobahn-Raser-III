
/* ==== TObjectField.vmt_070 @ 0046e8d8 ==== 
 * signature: undefined TObjectField.vmt_070(void)
 * body: 0046e8d8-0046e92c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TObjectField_vmt_070(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 10;
  iVar2 = FUN_00469c18(*(int *)(param_1 + 0xd4));
  if (0 < iVar2) {
    iVar2 = FUN_00469c18(*(int *)(param_1 + 0xd4));
    if (-1 < iVar2 + -1) {
      iVar6 = 0;
      do {
        piVar3 = (int *)FUN_00469b98(*(int *)(param_1 + 0xd4),iVar6);
        iVar4 = (**(code **)(*piVar3 + 0x70))();
        uVar5 = uVar5 + iVar4;
        iVar6 = iVar6 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar1 = uVar5 & 1;
    uVar5 = (int)uVar5 >> 1;
    if ((int)uVar5 < 0) {
      uVar5 = uVar5 + (uVar1 != 0);
    }
  }
  return uVar5;
}


