
/* ==== FUN_0046416c @ 0046416c ==== 
 * signature: int * __register FUN_0046416c(int * param_1, char param_2, int param_3)
 * body: 0046416c-004641b1
 */

int * FUN_0046416c(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  param_1[0xb] = param_3;
  FUN_004031f0(param_1,'\0',param_3);
  param_1[10] = (int)param_1;
  param_1[9] = (int)FUN_00464284;
  *(undefined1 *)(param_1 + 0xc) = 1;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


