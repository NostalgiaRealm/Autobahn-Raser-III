
/* ==== TTabSheet.vmt_02c @ 0049c574 ==== 
 * signature: undefined TTabSheet.vmt_02c(void)
 * body: 0049c574-0049c5cc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TTabSheet_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar1;
  undefined4 extraout_EDX;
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
  TLabel_set_Align(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),5),extraout_ECX_00);
  param_1[0x10] = param_1[0x10] | 0x401;
  TLabel_set_Visible(param_1,0,extraout_ECX_01);
  *(undefined1 *)(param_1 + 0x7d) = 1;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


