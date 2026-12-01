
/* ==== FUN_004ce860 @ 004ce860 ==== 
 * signature: int * __register FUN_004ce860(int * param_1, char param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004ce860-004ce8c1
 */

int * FUN_004ce860(int *param_1,char param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *extraout_ECX;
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
  FUN_00478a98(param_1,'\0',param_3);
  FUN_00403f2c(param_1 + 1,param_3);
  FUN_00403f2c(param_1 + 2,param_4);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


