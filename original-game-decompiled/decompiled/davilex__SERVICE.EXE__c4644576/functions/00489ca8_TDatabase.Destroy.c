
/* ==== TDatabase.Destroy @ 00489ca8 ==== 
 * signature: undefined TDatabase.Destroy(void)
 * body: 00489ca8-00489cfb
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDatabase_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004193e0((int)piVar1);
  FUN_004685ec(piVar1);
  if (piVar1[0x1e] != 0) {
    FUN_004891cc(piVar1[0x1e],(int)piVar1);
  }
  TCustomConnection_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_004031bc((int *)piVar1[0x1f]);
  FUN_004031bc((int *)piVar1[0x20]);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


