
/* ==== FUN_0041bfec @ 0041bfec ==== 
 * signature: int * __register FUN_0041bfec(int * param_1, char param_2, undefined4 param_3)
 * body: 0041bfec-0041c0a9
 */

int * FUN_0041bfec(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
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
  FUN_004031f0(param_1,'\0',param_3);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xd));
  piVar1 = FUN_0041b504((int *)&PTR_TPersistent_vmt_000_00419f78,'\x01',extraout_ECX_00);
  param_1[3] = (int)piVar1;
  piVar1[2] = (int)param_1;
  piVar1[1] = (int)FUN_0041cd20;
  piVar1[4] = (int)(param_1 + 0xd);
  piVar1 = FUN_0041ba24((int *)&PTR_TPersistent_vmt_000_0041a0f4,'\x01',extraout_ECX_01);
  param_1[4] = (int)piVar1;
  piVar1[2] = (int)param_1;
  piVar1[1] = (int)FUN_0041cd40;
  piVar1[4] = (int)(param_1 + 0xd);
  piVar1 = FUN_0041bcf0((int *)&PTR_TPersistent_vmt_000_0041a1f4,'\x01',extraout_ECX_02);
  param_1[5] = (int)piVar1;
  piVar1[2] = (int)param_1;
  piVar1[1] = (int)FUN_0041cd60;
  piVar1[4] = (int)(param_1 + 0xd);
  param_1[8] = 0xcc0020;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_00412324(DAT_0050b68c,(int)param_1);
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


