
/* ==== TOACheckBox.Destroy @ 004f9f98 ==== 
 * signature: undefined TOACheckBox.Destroy(void)
 * body: 004f9f98-004f9fe4
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TOACheckBox_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[0x80]);
  FUN_004031bc((int *)piVar1[0x81]);
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


