
/* ==== TCustomCheckBox.vmt_02c @ 0042b984 ==== 
 * signature: int * __register TCustomCheckBox.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0042b984-0042b9e8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomCheckBox_vmt_02c(int *param_1,char param_2,int *param_3)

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
  TButtonControl_vmt_02c(param_1,'\0',param_3);
  TControl_set_Width(param_1,0x61);
  TControl_set_Height(param_1,0x11);
  TCustomEdit_set_TabStop((int)param_1,'\x01');
  param_1[0x10] = 0xa0;
  *(undefined1 *)(param_1 + 0x7c) = 1;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


