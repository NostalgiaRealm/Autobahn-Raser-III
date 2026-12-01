
/* ==== FUN_004a9bc0 @ 004a9bc0 ==== 
 * signature: int * __register FUN_004a9bc0(int * param_1, char param_2, int param_3)
 * body: 004a9bc0-004a9c0d
 */

int * FUN_004a9bc0(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  int extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  param_1[1] = param_3;
  piVar1 = FUN_004a99f4((int *)&PTR_TPersistent_vmt_000_004a9940,'\x01',(int)param_1);
  param_1[2] = (int)piVar1;
  param_1[7] = -1;
  param_1[8] = -1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


