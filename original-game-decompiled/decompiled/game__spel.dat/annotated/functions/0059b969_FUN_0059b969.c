
/* ==== FUN_0059b969 @ 0059b969 ==== 
 * signature: undefined1 * __stdcall FUN_0059b969(void)
 * body: 0059b969-0059b9df
 */

undefined1 * FUN_0059b969(void)

{
  undefined1 *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined1 **)(unaff_EBP + -0x10) = this;
  *this = *(undefined1 *)(unaff_EBP + 0xf);
  FUN_00402930(this,'\0');
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this[0x10] = *(undefined1 *)(unaff_EBP + 0xf);
  FUN_00402930(this + 0x10,'\0');
  *(undefined1 *)(unaff_EBP + -4) = 1;
  this[0x20] = *(undefined1 *)(unaff_EBP + 0xf);
  FUN_00402930(this + 0x20,'\0');
  *(undefined1 *)(unaff_EBP + -4) = 2;
  this[0x30] = *(undefined1 *)(unaff_EBP + 0xf);
  FUN_00402930(this + 0x30,'\0');
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0059ba55(this,*(uint *)(unaff_EBP + 8),*(uint **)(unaff_EBP + 0xc));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return this;
}


