
/* ==== TAbCustomZipper.Destroy @ 004f4768 ==== 
 * signature: undefined TAbCustomZipper.Destroy(void)
 * body: 004f4768-004f478c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbCustomZipper_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  TAbCustomZipBrowser_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


