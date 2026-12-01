
/* ==== FUN_005a3fa5 @ 005a3fa5 ==== 
 * signature: undefined4 * __stdcall FUN_005a3fa5(void)
 * body: 005a3fa5-005a4003
 */

undefined4 * FUN_005a3fa5(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(extraout_ECX + 10) = *(undefined1 *)(unaff_EBP + 0xc);
  *extraout_ECX = &PTR_FUN_005cca3c;
  FUN_0059b8b0();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_005a2c2a(extraout_ECX);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


