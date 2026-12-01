
/* ==== TNMHTTP.Destroy @ 004ebbfc ==== 
 * signature: undefined TNMHTTP.Destroy(void)
 * body: 004ebbfc-004ebc36
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TNMHTTP_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[0x40ab]);
  FUN_004031bc((int *)piVar1[0x40a9]);
  TPowersock_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


