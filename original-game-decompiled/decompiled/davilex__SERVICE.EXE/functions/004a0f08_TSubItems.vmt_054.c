
/* ==== TSubItems.vmt_054 @ 004a0f08 ==== 
 * signature: undefined __register TSubItems.vmt_054(int * param_1, int param_2, undefined4 * param_3)
 * body: 004a0f08-004a0f39
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSubItems_vmt_054(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  TStringList_vmt_054(param_1,param_2,param_3);
  iVar2 = param_2 + 1;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (iVar2 <= iVar1) {
    iVar1 = (iVar1 - iVar2) + 1;
    do {
      FUN_004a0f58((int)param_1,iVar2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


