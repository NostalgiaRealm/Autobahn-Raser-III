
/* ==== TAbZipLocalFileHeader.Destroy @ 005081ac ==== 
 * signature: undefined TAbZipLocalFileHeader.Destroy(void)
 * body: 005081ac-005081d0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipLocalFileHeader_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  TAbZipFileHeader_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


