
/* ==== TDragControlObject.vmt_01c @ 0042ff14 ==== 
 * signature: undefined TDragControlObject.vmt_01c(void)
 * body: 0042ff14-0042ff31
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDragControlObject_vmt_01c(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
    FUN_00439fe4(iVar1);
  }
  return;
}


