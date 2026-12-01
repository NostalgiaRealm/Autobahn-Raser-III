
/* ==== TDaviWizardForm.vmt_0e8 @ 00500f68 ==== 
 * signature: undefined TDaviWizardForm.vmt_0e8(void)
 * body: 00500f68-00501005
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0e8(int *param_1)

{
  if (param_1[0xb5] == 0) {
    FUN_00403ebc("FPages = nil");
  }
  if (*(int *)(param_1[0xb5] + 0x244) == 0) {
    FUN_00403ebc("FPages.ActivePage = nil");
  }
  (**(code **)(*param_1 + 0xf4))();
  if (*(short *)((int)param_1 + 0x31a) != 0) {
    (*(code *)param_1[0xc6])(param_1[199],param_1[0xb5],*(undefined4 *)(param_1[0xb5] + 0x244),0);
  }
  (**(code **)(*param_1 + 0xf8))();
  return;
}


