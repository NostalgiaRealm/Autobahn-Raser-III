
/* ==== FUN_00533f40 @ 00533f40 ==== 
 * signature: undefined __fastcall FUN_00533f40(int * param_1)
 * body: 00533f40-00533fdf
 */

void __fastcall FUN_00533f40(int *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6118;
  local_c = ExceptionList;
  piVar1 = param_1 + 0x28;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_005cb994;
  *piVar1 = (int)&PTR_FUN_005cb990;
  local_4 = 0;
  if ((void *)param_1[0x29] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x29],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x2a] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x2a],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x2b] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x2b],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  local_4 = 0xffffffff;
  FUN_00533fe0(param_1);
  ExceptionList = local_c;
  return;
}


