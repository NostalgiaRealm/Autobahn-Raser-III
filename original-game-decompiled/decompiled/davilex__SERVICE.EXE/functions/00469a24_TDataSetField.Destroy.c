
/* ==== TDataSetField.Destroy @ 00469a24 ==== 
 * signature: undefined TDataSetField.Destroy(void)
 * body: 00469a24-00469a5c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDataSetField_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00469af4((int)piVar1,0,extraout_ECX);
  FUN_00403220((int *)piVar1[0x37]);
  TObjectField_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


