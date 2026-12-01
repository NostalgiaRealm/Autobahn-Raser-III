
/* ==== FUN_0059d812 @ 0059d812 ==== 
 * signature: undefined __stdcall FUN_0059d812(void)
 * body: 0059d812-0059d84c
 */

void FUN_0059d812(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_005cc7f4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0059dd6f((int)extraout_ECX);
  *extraout_ECX = &PTR_FUN_005cc54c;
  std::locale::~locale((locale *)(extraout_ECX + 0xd));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


