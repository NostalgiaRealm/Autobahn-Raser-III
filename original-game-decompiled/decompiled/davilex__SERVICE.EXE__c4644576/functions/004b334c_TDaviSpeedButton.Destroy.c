
/* ==== TDaviSpeedButton.Destroy @ 004b334c ==== 
 * signature: undefined TDaviSpeedButton.Destroy(void)
 * body: 004b334c-004b33d5
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviSpeedButton_Destroy(int *param_1,char param_2)

{
  uint uVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4b3357;
  piStack_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  uVar1 = FUN_004031bc((int *)piStack_8[0x4d]);
  bVar2 = SBORROW4(DAT_00522ac4,1);
  DAT_00522ac4 = DAT_00522ac4 + -1;
  if (bVar2) {
    thunk_FUN_00402868(uVar1);
  }
  FUN_004031bc((int *)piStack_8[0x4b]);
  piStack_8[0x4b] = 0;
  if (DAT_00522ac4 == 0) {
    FUN_004031bc(DAT_00522ac0);
    DAT_00522ac0 = (int *)0x0;
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004b33dd;
  pcStack_14 = (code *)0x4b33d5;
  TGraphicControl_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


