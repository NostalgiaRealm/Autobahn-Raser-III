
/* ==== TDaviWizardForm.vmt_0ec @ 004e983c ==== 
 * signature: undefined TDaviWizardForm.vmt_0ec(void)
 * body: 004e983c-004e98dc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0ec(int *param_1)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  
  if (param_1[0xb2] == 0) {
    FUN_00403e14("FPages = nil");
  }
  if (*(int *)(param_1[0xb2] + 0x23c) == 0) {
    FUN_00403e14("FPages.ActivePage = nil");
  }
  iVar1 = (**(code **)(*param_1 + 0xf0))(param_1,0);
  TDaviProgressBar_set_Max((int *)param_1[0xbe],iVar1);
  uVar2 = (**(code **)(*param_1 + 0xf0))(param_1,*(undefined4 *)(param_1[0xb2] + 0x23c));
  iVar1 = uVar2 + 1;
  if (SCARRY4(uVar2,1)) {
    thunk_FUN_00402890(uVar2);
    iVar1 = extraout_EDX;
  }
  TDaviProgressBar_set_Position((int *)param_1[0xbe],iVar1);
  return;
}


