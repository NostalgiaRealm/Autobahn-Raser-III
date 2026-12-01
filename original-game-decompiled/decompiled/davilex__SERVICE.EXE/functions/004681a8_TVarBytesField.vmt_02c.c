
/* ==== TVarBytesField.vmt_02c @ 004681a8 ==== 
 * signature: undefined TVarBytesField.vmt_02c(void)
 * body: 004681a8-004681c2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TVarBytesField_vmt_02c(int *param_1,char param_2,undefined4 param_3)

{
  char extraout_DL;
  char cVar1;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar1 = extraout_DL;
  }
  TBytesField_vmt_02c(param_1,0);
  FUN_00465dec((int)param_1,0xd);
  (**(code **)(*param_1 + 0xac))(param_1,CONCAT22(extraout_var,0x10));
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


