
/* ==== TSession.vmt_02c @ 0047f4cc ==== 
 * signature: int * __register TSession.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0047f4cc-0047f54d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TSession_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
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
  FUN_004813b8(param_1,(int)param_3,'\0');
  TComponent_vmt_02c(param_1,'\0',param_3);
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
  param_1[10] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_01);
  param_1[0xb] = iVar1;
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)((int)param_1 + 0x42) = 1;
  FUN_0047f2e8(DAT_0050b9bc,(int)param_1);
  param_1[0x18] = 0;
  param_1[9] = 0;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


