
/* ==== TmsMessage.Destroy @ 004af2d0 ==== 
 * signature: undefined __register TmsMessage.Destroy(int * param_1, char param_2)
 * body: 004af2d0-004af32a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TmsMessage_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[0x8f]);
  FUN_00403220((int *)piVar1[0x91]);
  FUN_00403220((int *)piVar1[0x90]);
  TmsCustomMessage_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


