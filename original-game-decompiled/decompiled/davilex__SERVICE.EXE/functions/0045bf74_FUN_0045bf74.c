
/* ==== FUN_0045bf74 @ 0045bf74 ==== 
 * signature: int * __register FUN_0045bf74(int * param_1, char param_2, undefined4 param_3)
 * body: 0045bf74-0045bfaf
 */

int * FUN_0045bf74(int *param_1,char param_2,undefined4 param_3)

{
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar1 = extraout_DL;
  }
  FUN_0045c00c((int)param_1,(HKEY)0x80000001);
  *(undefined1 *)(param_1 + 3) = 1;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


