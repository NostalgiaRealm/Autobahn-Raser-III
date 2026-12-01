
/* ==== TAbArchiveItem.Destroy @ 00504c88 ==== 
 * signature: undefined __register TAbArchiveItem.Destroy(int * param_1, char param_2)
 * body: 00504c88-00504cac
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbArchiveItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


