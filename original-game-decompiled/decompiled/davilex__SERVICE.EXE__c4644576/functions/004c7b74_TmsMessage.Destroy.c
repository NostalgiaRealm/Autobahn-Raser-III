
/* ==== TmsMessage.Destroy @ 004c7b74 ==== 
 * signature: undefined __register TmsMessage.Destroy(int * param_1, char param_2)
 * body: 004c7b74-004c7bce
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TmsMessage_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[0x8f]);
  FUN_004031bc((int *)piVar1[0x91]);
  FUN_004031bc((int *)piVar1[0x90]);
  TmsCustomMessage_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


