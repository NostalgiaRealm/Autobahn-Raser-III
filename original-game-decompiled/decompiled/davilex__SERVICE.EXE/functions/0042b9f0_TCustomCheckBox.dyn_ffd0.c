
/* ==== TCustomCheckBox.dyn_ffd0 @ 0042b9f0 ==== 
 * signature: undefined TCustomCheckBox.dyn_ffd0(void)
 * body: 0042b9f0-0042ba19
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

bool TCustomCheckBox_dyn_ffd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_004033fc(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    return true;
  }
  return (char)param_1[0x7c] != '\x01';
}


