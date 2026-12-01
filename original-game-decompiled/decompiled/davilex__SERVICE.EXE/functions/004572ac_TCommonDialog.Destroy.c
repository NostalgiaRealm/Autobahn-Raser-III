
/* ==== TCommonDialog.Destroy @ 004572ac ==== 
 * signature: undefined __register TCommonDialog.Destroy(int * param_1, char param_2)
 * body: 004572ac-004572dc
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCommonDialog_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1[0xd] != 0) {
    FUN_004455a4(piVar1[0xd]);
  }
  TComponent_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


