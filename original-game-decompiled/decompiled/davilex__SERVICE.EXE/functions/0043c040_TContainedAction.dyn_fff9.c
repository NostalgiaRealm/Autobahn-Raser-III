
/* ==== TContainedAction.dyn_fff9 @ 0043c040 ==== 
 * signature: undefined TContainedAction.dyn_fff9(void)
 * body: 0043c040-0043c068
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TContainedAction_dyn_fff9(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    uVar1 = FUN_00403398(param_2,(int)FUN_0043bcd4);
    if ((char)uVar1 != '\0') {
      FUN_0043c018(param_1,(int)param_2);
    }
  }
  return;
}


