
/* ==== TObjectField.vmt_03c @ 0046eaf0 ==== 
 * signature: undefined TObjectField.vmt_03c(void)
 * body: 0046eaf0-0046eb23
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_03c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00469c18(*(int *)(param_1 + 0xd4));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00469b98(*(int *)(param_1 + 0xd4),iVar3);
      (**(code **)(*piVar2 + 0x3c))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


