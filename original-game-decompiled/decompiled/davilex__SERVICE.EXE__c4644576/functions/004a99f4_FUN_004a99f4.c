
/* ==== FUN_004a99f4 @ 004a99f4 ==== 
 * signature: int * __register FUN_004a99f4(int * param_1, char param_2, int param_3)
 * body: 004a99f4-004a9a3e
 */

int * FUN_004a99f4(int *param_1,char param_2,int param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0040318c(param_1,'\0',param_3);
  param_1[0xc] = param_3;
  iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_00);
  param_1[0xd] = iVar1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


