
/* ==== TContainedAction.dyn_fff2 @ 0043bf60 ==== 
 * signature: undefined TContainedAction.dyn_fff2(void)
 * body: 0043bf60-0043bf6e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TContainedAction_dyn_fff2(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    return 1;
  }
  uVar1 = TComponent_dyn_fff2();
  return uVar1;
}


