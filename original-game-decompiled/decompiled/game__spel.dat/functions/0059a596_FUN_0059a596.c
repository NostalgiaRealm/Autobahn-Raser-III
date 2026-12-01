
/* ==== FUN_0059a596 @ 0059a596 ==== 
 * signature: undefined __stdcall FUN_0059a596(void)
 * body: 0059a596-0059a5d2
 */

void FUN_0059a596(void)

{
  exception *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_005cc668;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00402930(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


