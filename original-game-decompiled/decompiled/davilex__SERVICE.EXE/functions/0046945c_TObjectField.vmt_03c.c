
/* ==== TObjectField.vmt_03c @ 0046945c ==== 
 * signature: undefined TObjectField.vmt_03c(void)
 * body: 0046945c-0046948f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_03c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00464884(*(int *)(param_1 + 0xcc));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00464804(*(int *)(param_1 + 0xcc),iVar3);
      (**(code **)(*piVar2 + 0x3c))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


