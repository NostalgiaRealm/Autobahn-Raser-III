
/* ==== FUN_0047325c @ 0047325c ==== 
 * signature: int * __register FUN_0047325c(int * param_1, char param_2, int param_3)
 * body: 0047325c-004732bf
 */

int * FUN_0047325c(int *param_1,char param_2,int param_3)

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
  FUN_0046f174(param_1,'\0',param_3);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_3;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


