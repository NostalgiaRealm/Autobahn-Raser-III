
/* ==== TDaviWizardForm.Destroy @ 00500108 ==== 
 * signature: undefined TDaviWizardForm.Destroy(void)
 * body: 00500108-00500142
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviWizardForm_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined4 uStack_14;
  code *pcStack_10;
  int *piStack_8;
  
  pcStack_10 = (code *)0x500113;
  piStack_8 = FUN_0040355c(param_1,param_2);
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0050014a;
  uStack_14 = 0x500142;
  TCustomForm_Destroy(piStack_8,extraout_DL & 0xfc);
  return;
}


