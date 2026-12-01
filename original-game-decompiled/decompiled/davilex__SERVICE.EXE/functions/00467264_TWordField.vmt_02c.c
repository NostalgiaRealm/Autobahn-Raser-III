
/* ==== TWordField.vmt_02c @ 00467264 ==== 
 * signature: undefined TWordField.vmt_02c(void)
 * body: 00467264-004672b3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TWordField_vmt_02c(int *param_1,char param_2,int *param_3)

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
  TIntegerField_vmt_02c(param_1,'\0',param_3);
  FUN_00465dec((int)param_1,4);
  param_1[0x34] = 0;
  param_1[0x35] = 0xffff;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


