
/* ==== TObjectList.vmt_008 @ 0046d380 ==== 
 * signature: int * __register TObjectList.vmt_008(int * param_1, char param_2, undefined4 param_3)
 * body: 0046d380-0046d3de
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TObjectList_vmt_008(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0046f174(param_1,'\0',param_3);
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
  param_1[1] = iVar1;
  *(char *)(param_1 + 2) = (char)param_3;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


