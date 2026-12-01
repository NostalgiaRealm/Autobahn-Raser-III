
/* ==== FUN_00533b70 @ 00533b70 ==== 
 * signature: undefined __fastcall FUN_00533b70(int * param_1)
 * body: 00533b70-00533c54
 */

void __fastcall FUN_00533b70(int *param_1)

{
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c60b8;
  local_c = ExceptionList;
  piVar1 = param_1 + 0x1c;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_005cb950;
  *piVar1 = (int)&PTR_FUN_005cb94c;
  local_4 = 0;
  if ((void *)param_1[0x24] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x24],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x25] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x25],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x26] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x26],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x27] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x27],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x28] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x28],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  if ((void *)param_1[0x20] != (void *)0x0) {
    FUN_005499e0((void *)param_1[0x20],-(uint)(param_1 != (int *)0x0) & (uint)piVar1);
  }
  local_4 = 0xffffffff;
  FUN_00533170(param_1);
  ExceptionList = local_c;
  return;
}


