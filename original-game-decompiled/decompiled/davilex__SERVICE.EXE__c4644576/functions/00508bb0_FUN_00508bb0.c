
/* ==== FUN_00508bb0 @ 00508bb0 ==== 
 * signature: int * __register FUN_00508bb0(int * param_1, char param_2, undefined4 param_3)
 * body: 00508bb0-00508bf8
 */

int * FUN_00508bb0(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00504c30(param_1,'\0',param_3);
  piVar1 = FUN_005084a8((int *)&DAT_00507cec,'\x01',extraout_ECX_00);
  param_1[0xb] = (int)piVar1;
  param_1[0xc] = 0;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


