
/* ==== FUN_005a6d55 @ 005a6d55 ==== 
 * signature: undefined4 * __stdcall FUN_005a6d55(void)
 * body: 005a6d55-005a6dad
 */

undefined4 * FUN_005a6d55(void)

{
  undefined1 *puVar1;
  undefined4 *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = this;
  this[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *this = &PTR_FUN_005ccbb0;
  puVar1 = FUN_0059b8b0();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_005a62e5(this,puVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this;
}


