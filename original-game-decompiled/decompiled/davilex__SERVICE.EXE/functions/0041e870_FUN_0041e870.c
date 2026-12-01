
/* ==== FUN_0041e870 @ 0041e870 ==== 
 * signature: int * __register FUN_0041e870(int * param_1, char param_2, undefined4 param_3)
 * body: 0041e870-0041e8ae
 */

int * FUN_0041e870(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  uVar1 = FUN_004031f0(param_1,'\0',param_3);
  iVar2 = FUN_0041e830(uVar1,extraout_EDX,extraout_ECX_00);
  FUN_0041e850(iVar2,extraout_EDX_00,extraout_ECX_01);
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


