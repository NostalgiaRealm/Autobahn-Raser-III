
/* ==== FUN_00488300 @ 00488300 ==== 
 * signature: undefined FUN_00488300(void)
 * body: 00488300-0048836e
 */

int * FUN_00488300(int *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_0046f174(param_1,'\0',param_3);
  piVar1 = FUN_0046fabc(3,extraout_EDX,extraout_ECX_00);
  param_1[1] = (int)piVar1;
  FUN_00403e84(param_1 + 3,param_3);
  uVar2 = FUN_00474c30();
  FUN_00475058(uVar2,param_1);
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


