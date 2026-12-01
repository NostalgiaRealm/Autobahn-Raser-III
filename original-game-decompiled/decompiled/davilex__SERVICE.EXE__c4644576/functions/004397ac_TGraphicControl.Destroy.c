
/* ==== TGraphicControl.Destroy @ 004397ac ==== 
 * signature: undefined __register TGraphicControl.Destroy(int * param_1, char param_2)
 * body: 004397ac-004397ea
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TGraphicControl_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  if (piVar1 == DAT_00520828) {
    FUN_0042fa74((int *)0x0);
  }
  FUN_004031bc((int *)piVar1[0x48]);
  TControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


