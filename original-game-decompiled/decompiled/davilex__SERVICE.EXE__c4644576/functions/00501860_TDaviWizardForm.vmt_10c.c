
/* ==== TDaviWizardForm.vmt_10c @ 00501860 ==== 
 * signature: undefined TDaviWizardForm.vmt_10c(void)
 * body: 00501860-00501901
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_10c(int param_1)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  
  if (*(short *)(param_1 + 0x332) == 0) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x2d4) + 0x244) + 0x150) == 0) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x2d4) + 0x150);
    }
    else {
      uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x2d4) + 0x244) + 0x150);
    }
    iVar2 = uVar1 + 0x7fffffff;
    if (iVar2 == -1) {
      thunk_FUN_00402868(uVar1);
      iVar2 = extraout_EDX;
    }
    FUN_00450d40(*(undefined4 *)PTR_DAT_00524514,iVar2 + -0x7fffffff);
  }
  else {
    (**(code **)(param_1 + 0x330))
              (*(undefined4 *)(param_1 + 0x334),*(undefined4 *)(param_1 + 0x2e8));
  }
  return;
}


