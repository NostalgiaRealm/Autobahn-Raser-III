
/* ==== TCollection.Destroy @ 004129f8 ==== 
 * signature: undefined TCollection.Destroy(void)
 * body: 004129f8-00412a38
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCollection_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  piVar1[3] = 1;
  if (piVar1[2] != 0) {
    FUN_00412af4(piVar1);
  }
  FUN_00403220((int *)piVar1[2]);
  TPersistent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


