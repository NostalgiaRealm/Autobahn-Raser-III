
/* ==== FUN_00598f4e @ 00598f4e ==== 
 * signature: undefined __stdcall FUN_00598f4e(void)
 * body: 00598f4e-00598f8a
 */

void FUN_00598f4e(void)

{
  exception *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_005ab01c();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_005cc4bc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00402930(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


