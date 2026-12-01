
/* ==== FUN_00475e3c @ 00475e3c ==== 
 * signature: int * __register FUN_00475e3c(int * param_1, char param_2, undefined4 param_3)
 * body: 00475e3c-00475ea2
 */

int * FUN_00475e3c(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00478a98(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 1) = 0;
  piVar1 = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',0);
  param_1[2] = (int)piVar1;
  FUN_00403ed8(param_1 + 3);
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


