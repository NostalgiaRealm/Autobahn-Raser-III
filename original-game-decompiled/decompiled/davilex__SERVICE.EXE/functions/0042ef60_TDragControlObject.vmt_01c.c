
/* ==== TDragControlObject.vmt_01c @ 0042ef60 ==== 
 * signature: undefined TDragControlObject.vmt_01c(void)
 * body: 0042ef60-0042ef7d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDragControlObject_vmt_01c(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x4c))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x4c))();
    FUN_00438c98(iVar1);
  }
  return;
}


