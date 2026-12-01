
/* ==== TBooleanField.vmt_070 @ 0046cf00 ==== 
 * signature: undefined TBooleanField.vmt_070(void)
 * body: 0046cf00-0046cf3b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_070(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00404174(*(int *)(param_1 + 0xd4));
  iVar2 = FUN_00404174(*(int *)(param_1 + 0xd8));
  if (iVar2 < iVar1) {
    FUN_00404174(*(int *)(param_1 + 0xd4));
    return;
  }
  FUN_00404174(*(int *)(param_1 + 0xd8));
  return;
}


