
/* ==== TAbArchiveItem.Destroy @ 004ec670 ==== 
 * signature: undefined __register TAbArchiveItem.Destroy(int * param_1, char param_2)
 * body: 004ec670-004ec694
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbArchiveItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


