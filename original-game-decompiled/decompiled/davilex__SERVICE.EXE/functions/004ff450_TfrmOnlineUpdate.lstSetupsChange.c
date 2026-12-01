
/* ==== TfrmOnlineUpdate.lstSetupsChange @ 004ff450 ==== 
 * signature: undefined TfrmOnlineUpdate.lstSetupsChange(void)
 * body: 004ff450-004ff485
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdate_lstSetupsChange(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_004a3390(*(int **)(param_1 + 0x3d0));
  iVar1 = **(int **)(param_1 + 0x3b0);
  (**(code **)(iVar1 + 0x60))(*(int **)(param_1 + 0x3b0),0 < iVar2,iVar1,param_3,param_2);
  return;
}


