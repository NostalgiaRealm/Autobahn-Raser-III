
/* ==== TRadioButton.dyn_ffd0 @ 0042bd9c ==== 
 * signature: bool __register TRadioButton.dyn_ffd0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042bd9c-0042bdc5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

bool TRadioButton_dyn_ffd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_004033fc(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    return true;
  }
  return (char)param_1[0x7c] != '\x01';
}


