
/* ==== TField.Destroy @ 00469f28 ==== 
 * signature: undefined __register TField.Destroy(int * param_1, char param_2)
 * body: 00469f28-00469f6e
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TField_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if ((int *)piVar1[10] != (int *)0x0) {
    FUN_00471d64((int *)piVar1[10]);
    if (piVar1[0xc] != 0) {
      FUN_00469b40(piVar1[0xc],(int)piVar1);
    }
  }
  FUN_004031bc((int *)piVar1[0x1b]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


