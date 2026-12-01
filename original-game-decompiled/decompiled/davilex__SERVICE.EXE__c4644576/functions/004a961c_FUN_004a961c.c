
/* ==== FUN_004a961c @ 004a961c ==== 
 * signature: int * __register FUN_004a961c(int * param_1, char param_2, int param_3)
 * body: 004a961c-004a965d
 */

int * FUN_004a961c(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00412f58(param_1,'\0',(int)&PTR_TPersistent_vmt_000_004a18e0);
  param_1[6] = param_3;
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


