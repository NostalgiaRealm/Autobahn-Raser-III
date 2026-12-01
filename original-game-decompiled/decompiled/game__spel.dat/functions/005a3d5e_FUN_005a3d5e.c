
/* ==== FUN_005a3d5e @ 005a3d5e ==== 
 * signature: undefined4 * __stdcall FUN_005a3d5e(void)
 * body: 005a3d5e-005a3db6
 */

undefined4 * FUN_005a3d5e(void)

{
  undefined1 *puVar1;
  undefined4 *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = this;
  this[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *this = &PTR_FUN_005cc8b4;
  puVar1 = FUN_0059b8b0();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_005a2565(this,puVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this;
}


