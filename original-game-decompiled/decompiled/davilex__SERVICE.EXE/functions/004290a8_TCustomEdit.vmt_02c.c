
/* ==== TCustomEdit.vmt_02c @ 004290a8 ==== 
 * signature: int * __register TCustomEdit.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004290a8-00429145
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCustomEdit_vmt_02c(int *param_1,char param_2,int *param_3)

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
  TWinControl_vmt_02c(param_1,'\0',param_3);
  if (*PTR_DAT_0050a74c == '\0') {
    param_1[0x10] = 0x2b8;
  }
  else {
    param_1[0x10] = 0x2a8;
  }
  TControl_set_Width(param_1,0x79);
  TControl_set_Height(param_1,0x19);
  TCustomEdit_set_TabStop((int)param_1,'\x01');
  TLabel_set_ParentColor((int)param_1,'\0');
  *(undefined1 *)(param_1 + 0x7c) = 1;
  *(undefined1 *)((int)param_1 + 499) = 1;
  *(undefined1 *)(param_1 + 0x7d) = 1;
  *(undefined1 *)((int)param_1 + 0x1f5) = 1;
  FUN_004297d4(param_1);
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


