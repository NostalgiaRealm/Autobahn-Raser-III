
/* ==== TOAComboBox.Destroy @ 0049e72c ==== 
 * signature: undefined TOAComboBox.Destroy(void)
 * body: 0049e72c-0049e778
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TOAComboBox_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[0x95]);
  FUN_004031bc((int *)piVar1[0x96]);
  TCustomComboBox_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


