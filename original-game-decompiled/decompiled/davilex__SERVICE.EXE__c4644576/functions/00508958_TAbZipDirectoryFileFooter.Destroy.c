
/* ==== TAbZipDirectoryFileFooter.Destroy @ 00508958 ==== 
 * signature: undefined TAbZipDirectoryFileFooter.Destroy(void)
 * body: 00508958-00508988
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipDirectoryFileFooter_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1[8] != 0) {
    FUN_0040a2b8(piVar1[8]);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


