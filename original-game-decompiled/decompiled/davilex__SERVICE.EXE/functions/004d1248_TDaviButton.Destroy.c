
/* ==== TDaviButton.Destroy @ 004d1248 ==== 
 * signature: undefined TDaviButton.Destroy(void)
 * body: 004d1248-004d1294
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviButton_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_00403220((int *)piVar1[0x7f]);
  FUN_00403220((int *)piVar1[0x7e]);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


