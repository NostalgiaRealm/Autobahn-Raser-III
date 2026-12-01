
/* ==== TNotifyEventList.vmt_02c @ 00479a54 ==== 
 * signature: int * __register TNotifyEventList.vmt_02c(int * param_1, char param_2, int param_3)
 * body: 00479a54-00479aa2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TNotifyEventList_vmt_02c(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TObjectList_vmt_008(param_1,'\0',0);
  param_1[3] = param_3;
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


