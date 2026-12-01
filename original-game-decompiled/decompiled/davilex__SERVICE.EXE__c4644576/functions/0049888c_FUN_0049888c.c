
/* ==== FUN_0049888c @ 0049888c ==== 
 * signature: int * __register FUN_0049888c(int * param_1, char param_2, int param_3, byte param_4, undefined4 * param_5)
 * body: 0049888c-0049893b
 */

int * FUN_0049888c(int *param_1,char param_2,int param_3,byte param_4,undefined4 *param_5)

{
  int *piVar1;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00478a98(param_1,'\0',param_3);
  if ((param_4 & 2) == 0) {
    param_4 = param_4 | 4;
  }
  param_1[1] = param_3;
  FUN_00403f2c(param_1 + 3,param_5);
  *(byte *)(param_1 + 2) = param_4;
  piVar1 = FUN_00492408((int *)&PTR_TDynamicArray_vmt_000_00491334,'\x01',(int)param_1);
  param_1[6] = (int)piVar1;
  piVar1 = FUN_00491900((int *)&PTR_TDynamicArray_vmt_000_0049116c,'\x01',extraout_ECX_00);
  param_1[4] = (int)piVar1;
  piVar1 = FUN_00491900((int *)&PTR_TDynamicArray_vmt_000_0049116c,'\x01',extraout_ECX_01);
  param_1[5] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


