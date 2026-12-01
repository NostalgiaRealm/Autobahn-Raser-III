
/* ==== TGuidField.vmt_02c @ 0046f844 ==== 
 * signature: undefined TGuidField.vmt_02c(void)
 * body: 0046f844-0046f896
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TGuidField_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  (**(code **)(*param_1 + 0xb4))(param_1,0x26);
  TStringField_vmt_02c(param_1,'\0',param_3);
  FUN_0046b178((int)param_1,0x23);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


