
/* ==== TStreamAdapter.Destroy @ 00419c04 ==== 
 * signature: undefined TStreamAdapter.Destroy(void)
 * body: 00419c04-00419c3b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TStreamAdapter_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if ((char)piVar1[4] == '\x01') {
    FUN_004031bc((int *)piVar1[3]);
    piVar1[3] = 0;
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


