
/* ==== FUN_0054c1f0 @ 0054c1f0 ==== 
 * signature: undefined __fastcall FUN_0054c1f0(int * param_1)
 * body: 0054c1f0-0054c2a7
 */

void __fastcall FUN_0054c1f0(int *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6c78;
  local_c = ExceptionList;
  piVar1 = param_1 + 0x26;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_005cbf24;
  *piVar1 = (int)&PTR_FUN_005cbf20;
  local_4 = 0;
  if ((void *)param_1[0x27] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x27],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x28] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x28],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x29] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x29],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x2a] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x2a],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  local_4 = 0xffffffff;
  FUN_0054bfd0(param_1);
  ExceptionList = local_c;
  return;
}


