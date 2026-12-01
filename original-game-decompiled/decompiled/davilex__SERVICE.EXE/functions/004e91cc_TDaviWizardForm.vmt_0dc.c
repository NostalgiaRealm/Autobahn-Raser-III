
/* ==== TDaviWizardForm.vmt_0dc @ 004e91cc ==== 
 * signature: undefined TDaviWizardForm.vmt_0dc(void)
 * body: 004e91cc-004e9269
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0dc(int *param_1)

{
  if (param_1[0xb2] == 0) {
    FUN_00403e14("FPages = nil");
  }
  if (*(int *)(param_1[0xb2] + 0x23c) == 0) {
    FUN_00403e14("FPages.ActivePage = nil");
  }
  (**(code **)(*param_1 + 0xe8))();
  if (*(short *)((int)param_1 + 0x30a) != 0) {
    (*(code *)param_1[0xc2])(param_1[0xc3],param_1[0xb2],*(undefined4 *)(param_1[0xb2] + 0x23c),0);
  }
  (**(code **)(*param_1 + 0xec))();
  return;
}


