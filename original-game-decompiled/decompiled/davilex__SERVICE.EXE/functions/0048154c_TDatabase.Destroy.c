
/* ==== TDatabase.Destroy @ 0048154c ==== 
 * signature: undefined TDatabase.Destroy(void)
 * body: 0048154c-0048159c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDatabase_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00418da0((int)piVar1);
  FUN_0048172c((int)piVar1);
  FUN_00403220((int *)piVar1[0x12]);
  FUN_00403220((int *)piVar1[9]);
  if (piVar1[0x11] != 0) {
    FUN_00480b24(piVar1[0x11],(int)piVar1);
  }
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


