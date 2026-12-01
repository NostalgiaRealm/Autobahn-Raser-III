
/* ==== TCustomCheckBox.dyn_b006 @ 0042bc58 ==== 
 * signature: undefined TCustomCheckBox.dyn_b006(void)
 * body: 0042bc58-0042bce1
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomCheckBox_dyn_b006(int *param_1,int param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *pcStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TLabel_get_Caption((int)param_1,(int *)&pcStack_8);
  cVar1 = FUN_00445788(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),pcStack_8);
  if (cVar1 != '\0') {
    cVar1 = FUN_004371ac(param_1);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0xb4))();
      cVar1 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0xc0))();
      }
      *(undefined4 *)(param_2 + 0xc) = 1;
      goto LAB_0042bccc;
    }
  }
  TWinControl_dyn_b006((int)param_1,param_2);
LAB_0042bccc:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042bce9;
  pcStack_1c = (code *)0x42bce1;
  FUN_00403e30((int *)&pcStack_8);
  return;
}


