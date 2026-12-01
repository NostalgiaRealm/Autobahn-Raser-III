
/* ==== FUN_0045ee80 @ 0045ee80 ==== 
 * signature: int * __register FUN_0045ee80(int * param_1, char param_2, undefined4 param_3)
 * body: 0045ee80-0045eed4
 */

int * FUN_0045ee80(int *param_1,char param_2,undefined4 param_3)

{
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    cVar1 = extraout_DL;
  }
  FUN_0045ef60((int)param_1,-0x7fffffff);
  param_1[6] = 0xf003f;
  *(undefined1 *)(param_1 + 3) = 1;
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


