
/* ==== FUN_005185c2 @ 005185c2 ==== 
 * signature: undefined __stdcall FUN_005185c2(void)
 * body: 005185c2-005185fb
 */

void FUN_005185c2(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *in_stack_00000018;
  undefined4 *in_stack_00000028;
  void *in_stack_00000030;
  
  puVar1 = operator_new(0xc);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    *puVar1 = &PTR_FUN_005cab94;
    puVar2 = puVar1;
  }
  FUN_005052a0(in_stack_00000028,puVar2);
  in_stack_00000028 = puVar2;
  FUN_00517960(in_stack_00000030,*(undefined4 **)((int)in_stack_00000030 + 8),1,&stack0x00000028);
  ExceptionList = in_stack_00000018;
  return;
}


