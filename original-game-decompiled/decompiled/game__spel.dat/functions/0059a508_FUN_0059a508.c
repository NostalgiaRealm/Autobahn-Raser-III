
/* ==== FUN_0059a508 @ 0059a508 ==== 
 * signature: undefined4 * __stdcall FUN_0059a508(void)
 * body: 0059a508-0059a56b
 */

undefined4 * FUN_0059a508(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x14) = this_00;
  *(undefined1 **)(unaff_EBP + -0x10) = &DAT_0076d444;
  FUN_005a7f13(this_00,(undefined4 *)(unaff_EBP + -0x10));
  puVar1 = *(undefined1 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = *puVar1;
  FUN_00402930(this,'\0');
  FUN_00409410(this,puVar1,0,0xffffffff);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_005cc668;
  return this_00;
}


