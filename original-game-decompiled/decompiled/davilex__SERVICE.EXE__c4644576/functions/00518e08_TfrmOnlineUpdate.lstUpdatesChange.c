
/* ==== TfrmOnlineUpdate.lstUpdatesChange @ 00518e08 ==== 
 * signature: undefined TfrmOnlineUpdate.lstUpdatesChange(void)
 * body: 00518e08-00518e61
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdate_lstUpdatesChange(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004ac328(*(int **)(param_1 + 0x3a0));
  if (0 < iVar1) {
    iVar1 = FUN_004ad824(*(int **)(param_1 + 0x3a0));
    if (*(int *)(*(int *)(iVar1 + 0xc) + 0x14) != 0) {
      uVar2 = 1;
      goto LAB_00518e46;
    }
  }
  uVar2 = 0;
LAB_00518e46:
  iVar1 = **(int **)(param_1 + 0x3a4);
  (**(code **)(iVar1 + 0x5c))(*(int **)(param_1 + 0x3a4),uVar2,iVar1,param_3,param_2);
  FUN_00519190(param_1);
  return;
}


