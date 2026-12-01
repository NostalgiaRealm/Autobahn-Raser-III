
/* ==== FUN_0041bcf0 @ 0041bcf0 ==== 
 * signature: int * __register FUN_0041bcf0(int * param_1, char param_2, undefined4 param_3)
 * body: 0041bcf0-0041bd2d
 */

int * FUN_0041bcf0(int *param_1,char param_2,undefined4 param_3)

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
  iVar1 = FUN_0041ab30(DAT_0050b688,(byte *)&DAT_00507600);
  param_1[3] = iVar1;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


