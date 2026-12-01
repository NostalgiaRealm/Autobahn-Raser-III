
/* ==== TmsCustomMessage.Destroy @ 004c7298 ==== 
 * signature: undefined __register TmsCustomMessage.Destroy(int * param_1, char param_2)
 * body: 004c7298-004c7313
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TmsCustomMessage_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004c79cc((int)piVar1);
  FUN_004031bc((int *)piVar1[0x8e]);
  FUN_004031bc((int *)piVar1[9]);
  FUN_004031bc((int *)piVar1[0x4d]);
  FUN_004031bc((int *)piVar1[0x4c]);
  FUN_004031bc((int *)piVar1[0x4b]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


