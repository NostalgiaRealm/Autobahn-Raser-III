
/* ==== FUN_005141a9 @ 005141a9 ==== 
 * signature: undefined4 * __stdcall FUN_005141a9(void)
 * body: 005141a9-0051421b
 */

undefined4 * FUN_005141a9(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  int unaff_EBP;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  void *in_stack_000000b8;
  undefined4 uStack000000c0;
  
  uStack0000000c = *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0x10);
  uStack00000010 = *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0x14);
  puVar1 = FUN_004fcbd0(&stack0x00000078);
  this = *(undefined4 **)(unaff_EBP + 8);
  uStack000000c0 = 1;
  FUN_004f16d0(this,puVar1);
  *this = &PTR_FUN_005caa08;
  uStack000000c0 = 0xffffffff;
  FUN_00402930(&stack0x00000078,'\x01');
  ExceptionList = in_stack_000000b8;
  return this;
}


