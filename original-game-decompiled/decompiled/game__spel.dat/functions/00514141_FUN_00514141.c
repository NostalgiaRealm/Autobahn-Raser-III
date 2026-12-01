
/* ==== FUN_00514141 @ 00514141 ==== 
 * signature: undefined4 * __stdcall FUN_00514141(void)
 * body: 00514141-005141a8
 */

undefined4 * FUN_00514141(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  int unaff_EBP;
  void *in_stack_000000b8;
  undefined4 uStack000000c0;
  
  puVar1 = FUN_004fcbd0(&stack0x00000098);
  this = *(undefined4 **)(unaff_EBP + 8);
  uStack000000c0 = 0;
  FUN_004f16d0(this,puVar1);
  *this = &PTR_FUN_005caa08;
  uStack000000c0 = 0xffffffff;
  FUN_00402930(&stack0x00000098,'\x01');
  ExceptionList = in_stack_000000b8;
  return this;
}


