
/* ==== TAbZipItem.Destroy @ 00508bfc ==== 
 * signature: undefined TAbZipItem.Destroy(void)
 * body: 00508bfc-00508c3a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[0xb]);
  piVar1[0xb] = 0;
  FUN_004031bc((int *)piVar1[0xc]);
  piVar1[0xc] = 0;
  TAbArchiveItem_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


