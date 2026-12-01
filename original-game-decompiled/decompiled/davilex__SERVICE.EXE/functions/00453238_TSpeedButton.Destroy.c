
/* ==== TSpeedButton.Destroy @ 00453238 ==== 
 * signature: undefined __register TSpeedButton.Destroy(int * param_1, char param_2)
 * body: 00453238-0045326d
 * note: Name source: Delphi VMT standard slot
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi VMT standard slot */

void TSpeedButton_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  _DAT_00507b00 = _DAT_00507b00 + -1;
  TGraphicControl_Destroy(piVar1,extraout_DL & 0xfc);
  FUN_00403220((int *)piVar1[0x47]);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


