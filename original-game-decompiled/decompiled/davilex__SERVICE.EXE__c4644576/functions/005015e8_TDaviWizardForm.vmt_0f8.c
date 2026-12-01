
/* ==== TDaviWizardForm.vmt_0f8 @ 005015e8 ==== 
 * signature: undefined TDaviWizardForm.vmt_0f8(void)
 * body: 005015e8-00501688
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0f8(int *param_1)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  
  if (param_1[0xb5] == 0) {
    FUN_00403ebc("FPages = nil");
  }
  if (*(int *)(param_1[0xb5] + 0x244) == 0) {
    FUN_00403ebc("FPages.ActivePage = nil");
  }
  iVar1 = (**(code **)(*param_1 + 0xfc))(param_1,0);
  TDaviProgressBar_set_Max((int *)param_1[0xc1],iVar1);
  uVar2 = (**(code **)(*param_1 + 0xfc))(param_1,*(undefined4 *)(param_1[0xb5] + 0x244));
  iVar1 = uVar2 + 1;
  if (SCARRY4(uVar2,1)) {
    thunk_FUN_00402868(uVar2);
    iVar1 = extraout_EDX;
  }
  TDaviProgressBar_set_Position((int *)param_1[0xc1],iVar1);
  return;
}


