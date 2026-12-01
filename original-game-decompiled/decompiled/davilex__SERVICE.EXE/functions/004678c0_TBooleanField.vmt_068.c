
/* ==== TBooleanField.vmt_068 @ 004678c0 ==== 
 * signature: undefined TBooleanField.vmt_068(void)
 * body: 004678c0-004678fb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_068(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004040ac(*(int *)(param_1 + 0xcc));
  iVar2 = FUN_004040ac(*(int *)(param_1 + 0xd0));
  if (iVar2 < iVar1) {
    FUN_004040ac(*(int *)(param_1 + 0xcc));
    return;
  }
  FUN_004040ac(*(int *)(param_1 + 0xd0));
  return;
}


