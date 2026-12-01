
/* ==== FUN_0040bb5c @ 0040bb5c ==== 
 * signature: int * __register FUN_0040bb5c(int * param_1, char param_2, undefined4 param_3)
 * body: 0040bb5c-0040bba8
 */

int * FUN_0040bb5c(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00402aa4((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00402974(param_1,'\0',param_3);
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  iVar1 = FUN_00402974((int *)&PTR_TList_vmt_000_0040b360,'\x01',extraout_ECX_00);
  param_1[1] = iVar1;
  if (cVar2 != '\0') {
    FUN_00402afc(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


