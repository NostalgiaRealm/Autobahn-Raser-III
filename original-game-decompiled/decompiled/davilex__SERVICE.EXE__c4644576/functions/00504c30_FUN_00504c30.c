
/* ==== FUN_00504c30 @ 00504c30 ==== 
 * signature: int * __register FUN_00504c30(int * param_1, char param_2, undefined4 param_3)
 * body: 00504c30-00504c86
 */

int * FUN_00504c30(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_0040318c(param_1,'\0',param_3);
  param_1[3] = 0;
  param_1[10] = 0;
  FUN_00403ed8(param_1 + 7);
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


