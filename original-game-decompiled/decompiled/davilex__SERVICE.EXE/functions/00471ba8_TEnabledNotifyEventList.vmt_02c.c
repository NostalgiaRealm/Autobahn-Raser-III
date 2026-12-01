
/* ==== TEnabledNotifyEventList.vmt_02c @ 00471ba8 ==== 
 * signature: int * __register TEnabledNotifyEventList.vmt_02c(int * param_1, char param_2, int param_3)
 * body: 00471ba8-00471bf5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TEnabledNotifyEventList_vmt_02c(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TNotifyEventList_vmt_02c(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 4) = 0;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


