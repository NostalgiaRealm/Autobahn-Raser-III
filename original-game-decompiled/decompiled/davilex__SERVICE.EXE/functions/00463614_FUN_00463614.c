
/* ==== FUN_00463614 @ 00463614 ==== 
 * signature: int * __register FUN_00463614(int * param_1, char param_2, int param_3, int param_4, int param_5)
 * body: 00463614-00463666
 */

int * FUN_00463614(int *param_1,char param_2,int param_3,int param_4,int param_5)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00412f90(param_1,'\0',param_5,param_4);
  param_1[7] = param_3;
  param_1[10] = (int)param_1;
  param_1[9] = (int)FUN_00463754;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


