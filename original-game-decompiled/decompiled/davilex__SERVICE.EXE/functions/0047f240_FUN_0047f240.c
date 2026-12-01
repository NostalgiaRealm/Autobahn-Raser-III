
/* ==== FUN_0047f240 @ 0047f240 ==== 
 * signature: int * __register FUN_0047f240(int * param_1, char param_2, undefined4 param_3)
 * body: 0047f240-0047f29c
 */

int * FUN_0047f240(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_004031f0(param_1,'\0',param_3);
  piVar1 = FUN_00412258((int *)&DAT_004103f0,'\x01',extraout_ECX_00);
  param_1[1] = (int)piVar1;
  iVar2 = FUN_004031f0((int *)&DAT_00410448,'\x01',extraout_ECX_01);
  param_1[2] = iVar2;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


