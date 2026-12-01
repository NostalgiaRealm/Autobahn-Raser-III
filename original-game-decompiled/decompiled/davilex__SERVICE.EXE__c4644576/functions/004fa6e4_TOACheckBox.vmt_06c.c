
/* ==== TOACheckBox.vmt_06c @ 004fa6e4 ==== 
 * signature: undefined TOACheckBox.vmt_06c(void)
 * body: 004fa6e4-004fa70d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOACheckBox_vmt_06c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_004fa658(param_1,param_2);
  if (cVar1 == '\0') {
    TButtonControl_vmt_06c(param_1,param_2);
  }
  return;
}


