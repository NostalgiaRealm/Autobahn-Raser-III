
/* ==== TAbZipDirectoryFileHeader.Destroy @ 004ee80c ==== 
 * signature: undefined TAbZipDirectoryFileHeader.Destroy(void)
 * body: 004ee80c-004ee83c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipDirectoryFileHeader_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[0x11] != 0) {
    FUN_00409dd4(piVar1[0x11]);
  }
  TAbZipFileHeader_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


