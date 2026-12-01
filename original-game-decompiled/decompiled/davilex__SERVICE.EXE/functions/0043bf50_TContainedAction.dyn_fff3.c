
/* ==== TContainedAction.dyn_fff3 @ 0043bf50 ==== 
 * signature: undefined TContainedAction.dyn_fff3(void)
 * body: 0043bf50-0043bf5f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

int TContainedAction_dyn_fff3(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    return *(int *)(param_1 + 0x44);
  }
  iVar1 = TComponent_dyn_fff3();
  return iVar1;
}


