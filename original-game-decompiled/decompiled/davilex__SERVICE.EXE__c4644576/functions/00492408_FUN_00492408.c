
/* ==== FUN_00492408 @ 00492408 ==== 
 * signature: int * __register FUN_00492408(int * param_1, char param_2, int param_3)
 * body: 00492408-0049245a
 */

int * FUN_00492408(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00491f20(param_1,'\0',(int)&PTR_TAppOrderPropRef_vmt_000_004912c8);
  param_1[9] = param_3;
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


