
/* ==== TAbZipFileHeader.Destroy @ 004ee3a8 ==== 
 * signature: undefined __register TAbZipFileHeader.Destroy(int * param_1, char param_2)
 * body: 004ee3a8-004ee3e4
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipFileHeader_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[10] != 0) {
    FUN_00409dd4(piVar1[10]);
  }
  if (piVar1[0xb] != 0) {
    FUN_00409dd4(piVar1[0xb]);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


