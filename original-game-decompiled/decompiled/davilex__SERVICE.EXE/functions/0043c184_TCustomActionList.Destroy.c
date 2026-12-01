
/* ==== TCustomActionList.Destroy @ 0043c184 ==== 
 * signature: undefined TCustomActionList.Destroy(void)
 * body: 0043c184-0043c1d1
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomActionList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[10]);
  while (0 < ((int *)piVar1[9])[2]) {
    piVar2 = (int *)FUN_00412034((int *)piVar1[9]);
    FUN_00403220(piVar2);
  }
  FUN_00403220((int *)piVar1[9]);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


