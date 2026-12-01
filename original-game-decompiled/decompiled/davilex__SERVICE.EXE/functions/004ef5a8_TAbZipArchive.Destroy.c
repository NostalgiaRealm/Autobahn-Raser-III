
/* ==== TAbZipArchive.Destroy @ 004ef5a8 ==== 
 * signature: undefined TAbZipArchive.Destroy(void)
 * body: 004ef5a8-004ef5df
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipArchive_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  uint extraout_EDX;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[0x20]);
  piVar1[0x20] = 0;
  TAbArchive_Destroy(piVar1,extraout_EDX & 0xfffffffc);
  if ('\0' < (char)extraout_EDX) {
    FUN_004035b0(piVar1);
  }
  return;
}


