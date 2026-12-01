
/* ==== TAbZipItem.Destroy @ 004eef1c ==== 
 * signature: undefined TAbZipItem.Destroy(void)
 * body: 004eef1c-004eef5a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAbZipItem_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[9]);
  piVar1[9] = 0;
  FUN_00403220((int *)piVar1[10]);
  piVar1[10] = 0;
  TAbArchiveItem_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


