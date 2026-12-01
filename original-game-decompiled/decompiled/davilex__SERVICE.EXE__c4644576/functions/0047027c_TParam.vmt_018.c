
/* ==== TParam.vmt_018 @ 0047027c ==== 
 * signature: undefined TParam.vmt_018(void)
 * body: 0047027c-004702e0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TParam_vmt_018(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TCollectionItem_vmt_018(param_1,'\0',param_3);
  TParam_set_ParamType((int)param_1,0);
  TParam_set_DataType((int)param_1,0);
  FUN_00404dc8((VARIANT *)(param_1 + 6),(VARIANTARG *)PTR_DAT_00524270);
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  FUN_00403ed8(param_1 + 4);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


