
/* ==== TDaviWizardForm.dyn_ffc0 @ 00501aa8 ==== 
 * signature: undefined TDaviWizardForm.dyn_ffc0(void)
 * body: 00501aa8-00501b25
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviWizardForm_dyn_ffc0(int param_1,short *param_2,undefined4 param_3)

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
    cVar1 = (**(code **)(**(int **)(param_1 + 0x2dc) + 0x4c))();
    param_3 = extraout_ECX_01;
    if (cVar1 != '\0') {
      FUN_00403398(*(int **)(param_1 + 0x2dc),extraout_EDX_00,extraout_ECX_01);
      param_3 = extraout_ECX_02;
    }
  }
  else if (*param_2 == 0x22) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x2e0) + 0x4c))();
    param_3 = extraout_ECX;
    if (cVar1 != '\0') {
      FUN_00403398(*(int **)(param_1 + 0x2e0),extraout_EDX,extraout_ECX);
      param_3 = extraout_ECX_00;
    }
  }
  TWinControl_dyn_ffc0(param_1,param_2,CONCAT31((int3)((uint)param_3 >> 8),uVar2));
  return;
}


