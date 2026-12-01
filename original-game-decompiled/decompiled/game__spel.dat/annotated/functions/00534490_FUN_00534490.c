
/* ==== FUN_00534490 @ 00534490 ==== 
 * signature: undefined __fastcall FUN_00534490(int * param_1)
 * body: 00534490-00534517
 */

void __fastcall FUN_00534490(int *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6198;
  local_c = ExceptionList;
  piVar1 = param_1 + 0x26;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_005cb9d8;
  *piVar1 = (int)&PTR_FUN_005cb9d4;
  local_4 = 0;
  if ((void *)param_1[0x27] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x27],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x28] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x28],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  local_4 = 0xffffffff;
  FUN_00534520(param_1);
  ExceptionList = local_c;
  return;
}


