
/* ==== FUN_004ec618 @ 004ec618 ==== 
 * signature: int * __register FUN_004ec618(int * param_1, char param_2, undefined4 param_3)
 * body: 004ec618-004ec66e
 */

int * FUN_004ec618(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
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
  FUN_004031f0(param_1,'\0',param_3);
  param_1[4] = 0;
  param_1[8] = 0;
  FUN_00403e30(param_1 + 5);
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


