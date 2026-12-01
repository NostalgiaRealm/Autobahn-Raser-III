
/* ==== FUN_004bbe5c @ 004bbe5c ==== 
 * signature: int * __register FUN_004bbe5c(int * param_1, char param_2, undefined4 param_3)
 * body: 004bbe5c-004bbeb1
 */

int * FUN_004bbe5c(int *param_1,char param_2,undefined4 param_3)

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
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_0046f174(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 1) = 2;
  FUN_004bc648((int)param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_3));
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


