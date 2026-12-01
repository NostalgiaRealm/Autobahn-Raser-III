
/* ==== FUN_0041bb70 @ 0041bb70 ==== 
 * signature: int * __register FUN_0041bb70(int * param_1, char param_2, undefined4 param_3)
 * body: 0041bb70-0041bbc3
 */

int * FUN_0041bb70(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar2 = extraout_DL;
  }
  DAT_005203e4 = 0;
  iVar1 = FUN_0041b19c(DAT_0052569c,(byte *)&DAT_005203e4);
  param_1[4] = iVar1;
  param_1[6] = -0x7ffffff8;
  param_1[7] = DAT_00525658;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


