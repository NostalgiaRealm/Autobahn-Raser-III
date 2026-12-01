
/* ==== FUN_00599ac3 @ 00599ac3 ==== 
 * signature: undefined4 * __stdcall FUN_00599ac3(void)
 * body: 00599ac3-00599b22
 */

undefined4 * FUN_00599ac3(void)

{
  undefined4 uVar1;
  undefined4 *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = this;
  FUN_004f3250(this + 0xd);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *this = &PTR_FUN_005cc5e4;
  FUN_0059a3e8((int)this);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_004f3250(this + 0x13);
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *this = &PTR_FUN_005cc5ac;
  FUN_0059a392(this,uVar1,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this;
}


