
/* ==== FUN_0041ba24 @ 0041ba24 ==== 
 * signature: int * __register FUN_0041ba24(int * param_1, char param_2, undefined4 param_3)
 * body: 0041ba24-0041ba65
 */

int * FUN_0041ba24(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar2 = extraout_DL;
  }
  iVar1 = FUN_0041ab30(DAT_0050b684,&DAT_005075e0);
  param_1[3] = iVar1;
  *(undefined1 *)(param_1 + 5) = 4;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


