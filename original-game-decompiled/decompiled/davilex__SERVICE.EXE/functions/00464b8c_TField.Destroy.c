
/* ==== TField.Destroy @ 00464b8c ==== 
 * signature: undefined __register TField.Destroy(int * param_1, char param_2)
 * body: 00464b8c-00464bd2
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TField_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if ((int *)piVar1[9] != (int *)0x0) {
    FUN_0046a5c4((int *)piVar1[9]);
    if (piVar1[0xb] != 0) {
      FUN_004647ac(piVar1[0xb],(int)piVar1);
    }
  }
  FUN_00403220((int *)piVar1[0x19]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


