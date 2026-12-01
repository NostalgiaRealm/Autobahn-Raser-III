
/* ==== TContainedAction.dyn_fff9 @ 0043d384 ==== 
 * signature: undefined TContainedAction.dyn_fff9(void)
 * body: 0043d384-0043d3ac
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TContainedAction_dyn_fff9(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0043d00c);
    if ((char)uVar1 != '\0') {
      FUN_0043d35c(param_1,(int)param_2);
    }
  }
  return;
}


