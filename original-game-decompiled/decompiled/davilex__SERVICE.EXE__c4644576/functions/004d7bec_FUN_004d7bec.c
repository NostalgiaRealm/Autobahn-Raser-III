
/* ==== FUN_004d7bec @ 004d7bec ==== 
 * signature: int * __register FUN_004d7bec(int * param_1, char param_2, undefined4 param_3)
 * body: 004d7bec-004d7c41
 */

int * FUN_004d7bec(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00478a98(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 1) = 2;
  FUN_004d84ec((int)param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_3));
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


