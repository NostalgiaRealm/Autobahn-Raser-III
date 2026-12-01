
/* ==== TFields.Destroy @ 004646b4 ==== 
 * signature: undefined TFields.Destroy(void)
 * body: 004646b4-004646ed
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFields_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_004647cc((int)piVar1);
  }
  FUN_00403220((int *)piVar1[1]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


