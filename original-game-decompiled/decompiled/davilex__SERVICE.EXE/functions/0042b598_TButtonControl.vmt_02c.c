
/* ==== TButtonControl.vmt_02c @ 0042b598 ==== 
 * signature: int * __register TButtonControl.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0042b598-0042b5d3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TButtonControl_vmt_02c(int *param_1,char param_2,int *param_3)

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
  *(undefined1 *)(param_1 + 0x52) = 0;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


