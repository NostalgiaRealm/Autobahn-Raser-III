
/* ==== TObjectField.vmt_068 @ 00469244 ==== 
 * signature: undefined TObjectField.vmt_068(void)
 * body: 00469244-00469298
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TObjectField_vmt_068(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 10;
  iVar2 = FUN_00464884(*(int *)(param_1 + 0xcc));
  if (0 < iVar2) {
    iVar2 = FUN_00464884(*(int *)(param_1 + 0xcc));
    if (-1 < iVar2 + -1) {
      iVar6 = 0;
      do {
        piVar3 = (int *)FUN_00464804(*(int *)(param_1 + 0xcc),iVar6);
        iVar4 = (**(code **)(*piVar3 + 0x68))();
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


