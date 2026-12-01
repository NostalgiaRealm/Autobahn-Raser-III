
/* ==== TObjectField.vmt_070 @ 0046929c ==== 
 * signature: undefined TObjectField.vmt_070(void)
 * body: 0046929c-004692e6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TObjectField_vmt_070(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = TField_vmt_070(param_1);
  if (((char)uVar1 == '\0') && (iVar2 = FUN_00464884(*(int *)(param_1 + 200)), -1 < iVar2 + -1)) {
    iVar4 = 0;
    do {
      piVar3 = (int *)FUN_00464804(*(int *)(param_1 + 200),iVar4);
      uVar1 = (**(code **)(*piVar3 + 0x70))();
      if ((char)uVar1 != '\0') {
        return uVar1;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return uVar1;
}


