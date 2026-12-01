
/* ==== FUN_005a3c3f @ 005a3c3f ==== 
 * signature: undefined4 * __stdcall FUN_005a3c3f(void)
 * body: 005a3c3f-005a3c97
 */

undefined4 * FUN_005a3c3f(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_FUN_005cc974;
  FUN_0059b8b0();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_005a1593((int)extraout_ECX);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


