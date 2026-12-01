
/* ==== TfrmOnlineUpdate.lstUpdatesChange @ 004ff3f4 ==== 
 * signature: undefined TfrmOnlineUpdate.lstUpdatesChange(void)
 * body: 004ff3f4-004ff44d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdate_lstUpdatesChange(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004a3390(*(int **)(param_1 + 0x390));
  if (0 < iVar1) {
    iVar1 = FUN_004a41ac(*(int **)(param_1 + 0x390));
    if (*(int *)(*(int *)(iVar1 + 0xc) + 0x14) != 0) {
      uVar2 = 1;
      goto LAB_004ff432;
    }
  }
  uVar2 = 0;
LAB_004ff432:
  iVar1 = **(int **)(param_1 + 0x394);
  (**(code **)(iVar1 + 0x60))(*(int **)(param_1 + 0x394),uVar2,iVar1,param_3,param_2);
  FUN_004ff784(param_1);
  return;
}


