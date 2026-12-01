
/* ==== FUN_0051453c @ 0051453c ==== 
 * signature: undefined4 * __stdcall FUN_0051453c(void)
 * body: 0051453c-00514594
 */

undefined4 * FUN_0051453c(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  int unaff_EBP;
  void *in_stack_000000b8;
  undefined4 uStack000000c0;
  
  puVar1 = FUN_0047a1b0(*(void **)(unaff_EBP + 0x10),&stack0x00000038);
  this = *(undefined4 **)(unaff_EBP + 8);
  uStack000000c0 = 2;
  FUN_00509b30(this,*(undefined4 *)(puVar1 + 8));
  *this = &PTR_FUN_005caa08;
  uStack000000c0 = 0xffffffff;
  FUN_00402930(&stack0x00000038,'\x01');
  ExceptionList = in_stack_000000b8;
  return this;
}


