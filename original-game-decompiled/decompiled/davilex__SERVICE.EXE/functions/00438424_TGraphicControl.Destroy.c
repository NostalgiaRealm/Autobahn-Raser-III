
/* ==== TGraphicControl.Destroy @ 00438424 ==== 
 * signature: undefined __register TGraphicControl.Destroy(int * param_1, char param_2)
 * body: 00438424-00438462
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TGraphicControl_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  if (piVar1 == DAT_00507810) {
    FUN_0042eab8((int *)0x0);
  }
  FUN_00403220((int *)piVar1[0x45]);
  TControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


