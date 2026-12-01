
/* ==== TDaviWizardForm.dyn_ffc1 @ 004e9cf4 ==== 
 * signature: undefined TDaviWizardForm.dyn_ffc1(void)
 * body: 004e9cf4-004e9d71
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviWizardForm_dyn_ffc1(int param_1,short *param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  uVar2 = (undefined1)param_3;
  if (*param_2 == 0x21) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x2d0) + 0x50))();
    param_3 = extraout_ECX_01;
    if (cVar1 != '\0') {
      FUN_004033fc(*(int **)(param_1 + 0x2d0),extraout_EDX_00,extraout_ECX_01);
      param_3 = extraout_ECX_02;
    }
  }
  else if (*param_2 == 0x22) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x2d4) + 0x50))();
    param_3 = extraout_ECX;
    if (cVar1 != '\0') {
      FUN_004033fc(*(int **)(param_1 + 0x2d4),extraout_EDX,extraout_ECX);
      param_3 = extraout_ECX_00;
    }
  }
  TWinControl_dyn_ffc1(param_1,param_2,CONCAT31((int3)((uint)param_3 >> 8),uVar2));
  return;
}


