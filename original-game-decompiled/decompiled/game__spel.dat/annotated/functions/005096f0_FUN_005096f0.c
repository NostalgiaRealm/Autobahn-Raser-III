
/* ==== FUN_005096f0 @ 005096f0 ==== 
 * signature: undefined4 * __stdcall FUN_005096f0(void)
 * body: 005096f0-0050970c
 */

undefined4 * FUN_005096f0(void)

{
  undefined4 uVar1;
  int in_EAX;
  int unaff_EDI;
  void *in_stack_00000024;
  undefined1 uStack0000002c;
  undefined4 *in_stack_00000034;
  
  uVar1 = *(undefined4 *)(unaff_EDI + in_EAX * 4);
  in_stack_00000034[2] = 4;
  in_stack_00000034[4] = uVar1;
  *in_stack_00000034 = &PTR_FUN_005caa08;
  uStack0000002c = 0;
  FUN_004ffbd0((int)&stack0x00000014);
  ExceptionList = in_stack_00000024;
  return in_stack_00000034;
}


