
/* ==== TNotifyEventContainer.vmt_000 @ 004716d0 ==== 
 * signature: int * __register TNotifyEventContainer.vmt_000(int * param_1, char param_2, undefined4 param_3, int param_4, int param_5)
 * body: 004716d0-00471721
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TNotifyEventContainer_vmt_000
                (int *param_1,char param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_004031f0(param_1,'\0',param_3);
  param_1[1] = param_4;
  param_1[2] = param_5;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


