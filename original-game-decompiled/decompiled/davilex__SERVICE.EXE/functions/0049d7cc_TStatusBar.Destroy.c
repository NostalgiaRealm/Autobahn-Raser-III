
/* ==== TStatusBar.Destroy @ 0049d7cc ==== 
 * signature: undefined TStatusBar.Destroy(void)
 * body: 0049d7cc-0049d806
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TStatusBar_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[0x7c]);
  FUN_00403220((int *)piVar1[0x7b]);
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


