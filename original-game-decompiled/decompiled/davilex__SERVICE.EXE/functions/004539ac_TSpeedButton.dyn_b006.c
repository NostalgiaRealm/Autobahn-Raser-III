
/* ==== TSpeedButton.dyn_b006 @ 004539ac ==== 
 * signature: undefined __register TSpeedButton.dyn_b006(int * param_1, int param_2)
 * body: 004539ac-00453a35
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpeedButton_dyn_b006(int *param_1,int param_2)

{
  char cVar1;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TLabel_get_Caption((int)param_1,(int *)&local_8);
  cVar1 = FUN_00445788(CONCAT22(extraout_var,*(undefined2 *)(param_2 + 4)),local_8);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if ((((cVar1 != '\0') && (*(char *)((int)param_1 + 0x47) != '\0')) && (param_1[9] != 0)) &&
       (*(char *)(param_1[9] + 0x16c) != '\0')) {
      FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
      *(undefined4 *)(param_2 + 0xc) = 1;
      goto LAB_00453a20;
    }
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
LAB_00453a20:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00453a3d;
  pcStack_1c = (code *)0x453a35;
  FUN_00403e30((int *)&local_8);
  return;
}


