
/* ==== TAbZipFileHeader.Destroy @ 00508080 ==== 
 * signature: undefined __register TAbZipFileHeader.Destroy(int * param_1, char param_2)
 * body: 00508080-005080bc
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipFileHeader_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[10] != 0) {
    FUN_0040a2b8(piVar1[10]);
  }
  if (piVar1[0xb] != 0) {
    FUN_0040a2b8(piVar1[0xb]);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


