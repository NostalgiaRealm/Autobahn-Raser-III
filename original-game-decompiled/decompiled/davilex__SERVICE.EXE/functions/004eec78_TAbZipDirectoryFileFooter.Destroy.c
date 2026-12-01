
/* ==== TAbZipDirectoryFileFooter.Destroy @ 004eec78 ==== 
 * signature: undefined TAbZipDirectoryFileFooter.Destroy(void)
 * body: 004eec78-004eeca8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipDirectoryFileFooter_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[8] != 0) {
    FUN_00409dd4(piVar1[8]);
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


