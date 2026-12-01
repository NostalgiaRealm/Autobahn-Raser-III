
/* ==== TmsCustomMessage.Destroy @ 004ae9f0 ==== 
 * signature: undefined __register TmsCustomMessage.Destroy(int * param_1, char param_2)
 * body: 004ae9f0-004aea6b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TmsCustomMessage_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_004af128((int)piVar1);
  FUN_00403220((int *)piVar1[0x8e]);
  FUN_00403220((int *)piVar1[9]);
  FUN_00403220((int *)piVar1[0x4d]);
  FUN_00403220((int *)piVar1[0x4c]);
  FUN_00403220((int *)piVar1[0x4b]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


