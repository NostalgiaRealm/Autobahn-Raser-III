
/* ==== FUN_00412f90 @ 00412f90 ==== 
 * signature: int * __register FUN_00412f90(int * param_1, char param_2, int param_3, int param_4)
 * body: 00412f90-00412fd0
 */

int * FUN_00412f90(int *param_1,char param_2,int param_3,int param_4)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  param_1[6] = param_3;
  FUN_004129b8(param_1,'\0',param_4);
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


