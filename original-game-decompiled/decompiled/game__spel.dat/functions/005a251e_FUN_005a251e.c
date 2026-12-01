
/* ==== FUN_005a251e @ 005a251e ==== 
 * signature: undefined4 * __stdcall FUN_005a251e(void)
 * body: 005a251e-005a255d
 */

undefined4 * FUN_005a251e(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(extraout_ECX + 10) = *(undefined1 *)(unaff_EBP + 0x10);
  *extraout_ECX = &PTR_FUN_005cca3c;
  FUN_005a2c2a(extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


