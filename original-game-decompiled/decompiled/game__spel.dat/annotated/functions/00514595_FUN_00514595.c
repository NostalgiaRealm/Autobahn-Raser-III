
/* ==== FUN_00514595 @ 00514595 ==== 
 * signature: undefined4 * __stdcall FUN_00514595(void)
 * body: 00514595-005145fc
 */

undefined4 * FUN_00514595(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  int unaff_EBP;
  undefined1 *puStack0000000c;
  void *in_stack_000000b8;
  undefined4 uStack000000c0;
  undefined4 in_stack_fffffff0;
  char *in_stack_fffffff4;
  
  puStack0000000c = &stack0xfffffff0;
  FUN_0047a1b0(*(void **)(unaff_EBP + 0x10),&stack0xfffffff0);
  puVar1 = FUN_00514830(&stack0x00000048,in_stack_fffffff0,in_stack_fffffff4);
  this = *(undefined4 **)(unaff_EBP + 8);
  uStack000000c0 = 3;
  FUN_004f16d0(this,puVar1);
  *this = &PTR_FUN_005caa08;
  uStack000000c0 = 0xffffffff;
  FUN_00402930(&stack0x00000048,'\x01');
  ExceptionList = in_stack_000000b8;
  return this;
}


