
/* ==== FUN_0050eca3 @ 0050eca3 ==== 
 * signature: undefined4 * __stdcall FUN_0050eca3(void)
 * body: 0050eca3-0050ece2
 */

undefined4 * FUN_0050eca3(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  char unaff_BL;
  int unaff_EBP;
  void *in_stack_00000068;
  undefined1 uStack00000070;
  
  puVar1 = FUN_0047d420(&stack0x00000058,&stack0x00000048,(int)&stack0x00000038);
  this = *(undefined4 **)(unaff_EBP + 8);
  uStack00000070 = 5;
  FUN_004f16d0(this,puVar1);
  *this = &PTR_FUN_005caa08;
  uStack00000070 = 2;
  FUN_00402930(&stack0x00000058,unaff_BL);
  FUN_00402930(&stack0x00000038,unaff_BL);
  uStack00000070 = 0;
  FUN_00402930(&stack0x00000048,unaff_BL);
  ExceptionList = in_stack_00000068;
  return this;
}


