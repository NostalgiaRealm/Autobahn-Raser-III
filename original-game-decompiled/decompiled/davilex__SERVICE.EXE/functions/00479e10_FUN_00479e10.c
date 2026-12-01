
/* ==== FUN_00479e10 @ 00479e10 ==== 
 * signature: int * __register FUN_00479e10(int * param_1, char param_2, int param_3, int param_4, undefined4 * param_5, undefined1 param_6, undefined1 param_7)
 * body: 00479e10-00479e61
 */

int * FUN_00479e10(int *param_1,char param_2,int param_3,int param_4,undefined4 *param_5,
                  undefined1 param_6,undefined1 param_7)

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
  param_1[1] = param_3;
  *(undefined1 *)(param_1 + 2) = param_7;
  FUN_00403e84(param_1 + 8,param_5);
  *(undefined1 *)((int)param_1 + 9) = param_6;
  param_1[9] = param_4;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


