
/* ==== TAbCustomZipBrowser.Destroy @ 004f0f84 ==== 
 * signature: undefined __register TAbCustomZipBrowser.Destroy(int * param_1, char param_2)
 * body: 004f0f84-004f0fb5
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbCustomZipBrowser_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[9]);
  piVar1[9] = 0;
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


