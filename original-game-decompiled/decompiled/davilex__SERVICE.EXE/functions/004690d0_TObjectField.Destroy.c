
/* ==== TObjectField.Destroy @ 004690d0 ==== 
 * signature: undefined __register TObjectField.Destroy(int * param_1, char param_2)
 * body: 004690d0-004690ff
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObjectField_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  TField_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_00403220((int *)piVar1[0x33]);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


