
/* ==== TAbCustomZipBrowser.Destroy @ 0050ae48 ==== 
 * signature: undefined __register TAbCustomZipBrowser.Destroy(int * param_1, char param_2)
 * body: 0050ae48-0050ae6c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbCustomZipBrowser_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TAbBaseBrowser_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


