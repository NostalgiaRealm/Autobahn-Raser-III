
/* ==== TDaviWizardForm.vmt_100 @ 004e9aac ==== 
 * signature: undefined TDaviWizardForm.vmt_100(void)
 * body: 004e9aac-004e9b4d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_100(int param_1)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  
  if (*(short *)(param_1 + 0x322) == 0) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x2c8) + 0x23c) + 0x144) == 0) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x2c8) + 0x144);
    }
    else {
      uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x2c8) + 0x23c) + 0x144);
    }
    iVar2 = uVar1 + 0x7fffffff;
    if (iVar2 == -1) {
      thunk_FUN_00402890(uVar1);
      iVar2 = extraout_EDX;
    }
    FUN_0044e0ac(*(int *)PTR_DAT_0050a880,iVar2 + 0x80000001);
  }
  else {
    (**(code **)(param_1 + 800))(*(undefined4 *)(param_1 + 0x324),*(undefined4 *)(param_1 + 0x2dc));
  }
  return;
}


