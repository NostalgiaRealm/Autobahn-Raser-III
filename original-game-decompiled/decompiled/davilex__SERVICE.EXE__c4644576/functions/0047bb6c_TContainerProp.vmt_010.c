
/* ==== TContainerProp.vmt_010 @ 0047bb6c ==== 
 * signature: undefined TContainerProp.vmt_010(void)
 * body: 0047bb6c-0047bbb8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TContainerProp_vmt_010(int *param_1,char param_2,int param_3,int param_4)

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
  TAppProp_vmt_010(param_1,'\0',param_3,param_4);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


