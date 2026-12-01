
/* ==== FUN_00488a2c @ 00488a2c ==== 
 * signature: int * __register FUN_00488a2c(int * param_1, char param_2, int param_3)
 * body: 00488a2c-00488a8c
 */

int * FUN_00488a2c(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  int extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00488418(param_1,'\0',param_3);
  param_1[7] = param_3;
  piVar1 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',0);
  param_1[8] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


