
/* ==== FUN_0046fb90 @ 0046fb90 ==== 
 * signature: int * __register FUN_0046fb90(int * param_1, char param_2, undefined4 param_3)
 * body: 0046fb90-0046fbcf
 */

int * FUN_0046fb90(int *param_1,char param_2,undefined4 param_3)

{
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar1 = extraout_DL;
  }
  param_1[6] = 0;
  FUN_00412f58(param_1,'\0',(int)&PTR_TParam_vmt_000_004676e4);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


