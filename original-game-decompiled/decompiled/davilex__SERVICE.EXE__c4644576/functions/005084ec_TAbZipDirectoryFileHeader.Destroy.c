
/* ==== TAbZipDirectoryFileHeader.Destroy @ 005084ec ==== 
 * signature: undefined TAbZipDirectoryFileHeader.Destroy(void)
 * body: 005084ec-0050851c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipDirectoryFileHeader_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[0x12] != 0) {
    FUN_0040a2b8(piVar1[0x12]);
  }
  TAbZipFileHeader_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


