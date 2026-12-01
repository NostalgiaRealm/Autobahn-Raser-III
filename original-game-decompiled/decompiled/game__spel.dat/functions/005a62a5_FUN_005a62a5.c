
/* ==== FUN_005a62a5 @ 005a62a5 ==== 
 * signature: undefined4 * __stdcall FUN_005a62a5(void)
 * body: 005a62a5-005a62e4
 */

undefined4 * FUN_005a62a5(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(extraout_ECX + 10) = *(undefined1 *)(unaff_EBP + 0x10);
  *extraout_ECX = &PTR_FUN_005ccc70;
  FUN_005a6550(extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


