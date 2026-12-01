
/* ==== TDaviWizardForm.Destroy @ 004e8370 ==== 
 * signature: undefined TDaviWizardForm.Destroy(void)
 * body: 004e8370-004e83aa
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
  
  pcStack_10 = (code *)0x4e837b;
  piStack_8 = FUN_004035c0(param_1,param_2);
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e83b2;
  uStack_14 = 0x4e83aa;
  TCustomForm_Destroy(piStack_8,extraout_DL & 0xfc);
  return;
}


