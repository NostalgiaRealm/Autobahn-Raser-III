
/* ==== TRadioButton.dyn_b006 @ 0042c018 ==== 
 * signature: undefined TRadioButton.dyn_b006(void)
 * body: 0042c018-0042c087
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TRadioButton_dyn_b006(int *param_1,int param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *pcStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pcStack_8 = (char *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  TLabel_get_Caption((int)param_1,(int *)&pcStack_8);
  cVar1 = FUN_00445788(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),pcStack_8);
  if (cVar1 != '\0') {
    cVar1 = FUN_004371ac(param_1);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0xb4))();
      *(undefined4 *)(param_2 + 0xc) = 1;
      goto LAB_0042c072;
    }
  }
  TWinControl_dyn_b006((int)param_1,param_2);
LAB_0042c072:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042c08f;
  pcStack_18 = (code *)0x42c087;
  FUN_00403e30((int *)&pcStack_8);
  return;
}


