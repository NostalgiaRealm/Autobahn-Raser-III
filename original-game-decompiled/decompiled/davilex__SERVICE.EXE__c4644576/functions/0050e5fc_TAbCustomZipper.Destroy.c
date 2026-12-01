
/* ==== TAbCustomZipper.Destroy @ 0050e5fc ==== 
 * signature: undefined TAbCustomZipper.Destroy(void)
 * body: 0050e5fc-0050e620
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbCustomZipper_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TAbCustomZipBrowser_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


