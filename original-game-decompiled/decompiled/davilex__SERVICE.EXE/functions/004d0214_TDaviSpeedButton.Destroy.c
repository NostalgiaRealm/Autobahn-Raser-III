
/* ==== TDaviSpeedButton.Destroy @ 004d0214 ==== 
 * signature: undefined TDaviSpeedButton.Destroy(void)
 * body: 004d0214-004d0293
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviSpeedButton_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  byte extraout_DL;
  bool bVar3;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  uVar2 = FUN_00403220((int *)piVar1[0x49]);
  bVar3 = SBORROW4(DAT_00509c70,1);
  DAT_00509c70 = DAT_00509c70 + -1;
  if (bVar3) {
    thunk_FUN_00402890(uVar2);
  }
  if (DAT_00509c70 == 0) {
    FUN_00403220((int *)piVar1[0x47]);
    piVar1[0x47] = 0;
    FUN_00403220(DAT_00509c6c);
    DAT_00509c6c = (int *)0x0;
  }
  TGraphicControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


