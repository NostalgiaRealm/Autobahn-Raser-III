
/* ==== TBasicAction.Destroy @ 00419464 ==== 
 * signature: undefined __register TBasicAction.Destroy(int * param_1, char param_2)
 * body: 00419464-004194ad
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TBasicAction_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  while (0 < ((int *)piVar1[0xf])[2]) {
    iVar2 = FUN_00412034((int *)piVar1[0xf]);
    FUN_00419568((int)piVar1,iVar2);
  }
  FUN_00403220((int *)piVar1[0xf]);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


