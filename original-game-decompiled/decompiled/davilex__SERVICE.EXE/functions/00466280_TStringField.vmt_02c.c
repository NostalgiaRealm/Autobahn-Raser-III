
/* ==== TStringField.vmt_02c @ 00466280 ==== 
 * signature: undefined TStringField.vmt_02c(void)
 * body: 00466280-004662d2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TStringField_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TField_vmt_02c(param_1,'\0',param_3);
  FUN_00465dec((int)param_1,1);
  (**(code **)(*param_1 + 0xac))(param_1,CONCAT22(extraout_var,0x14));
  *(undefined1 *)((int)param_1 + 0xc9) = 1;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


