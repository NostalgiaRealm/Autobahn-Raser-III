
/* ==== TDaviButton.Destroy @ 004b46dc ==== 
 * signature: undefined TDaviButton.Destroy(void)
 * body: 004b46dc-004b4728
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviButton_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_004031bc((int *)piVar1[0x81]);
  FUN_004031bc((int *)piVar1[0x80]);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


