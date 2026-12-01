
/* ==== TmsAddressList.Destroy @ 004a7464 ==== 
 * signature: undefined __register TmsAddressList.Destroy(int * param_1, char param_2)
 * body: 004a7464-004a74a7
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TmsAddressList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_004a7734((int)piVar1,extraout_EDX,extraout_ECX);
  FUN_00403220((int *)piVar1[1]);
  TPersistent_Destroy(piVar1,(byte)extraout_EDX & 0xfc);
  if ('\0' < (char)(byte)extraout_EDX) {
    FUN_004035b0(piVar1);
  }
  return;
}


