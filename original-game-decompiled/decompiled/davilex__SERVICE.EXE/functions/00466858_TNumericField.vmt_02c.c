
/* ==== TNumericField.vmt_02c @ 00466858 ==== 
 * signature: int * __register TNumericField.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00466858-00466895
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TNumericField_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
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
  TField_set_Alignment((int)param_1,'\x01');
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


