
/* ==== TObjectField.vmt_078 @ 0046e930 ==== 
 * signature: undefined TObjectField.vmt_078(void)
 * body: 0046e930-0046e97a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TObjectField_vmt_078(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = TField_vmt_078(param_1);
  if (((char)uVar1 == '\0') && (iVar2 = FUN_00469c18(*(int *)(param_1 + 0xd0)), -1 < iVar2 + -1)) {
    iVar4 = 0;
    do {
      piVar3 = (int *)FUN_00469b98(*(int *)(param_1 + 0xd0),iVar4);
      uVar1 = (**(code **)(*piVar3 + 0x78))();
      if ((char)uVar1 != '\0') {
        return uVar1;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return uVar1;
}


