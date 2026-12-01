
/* ==== FUN_005a6c8f @ 005a6c8f ==== 
 * signature: undefined4 * __stdcall FUN_005a6c8f(void)
 * body: 005a6c8f-005a6ce2
 */

undefined4 * FUN_005a6c8f(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined8 uVar1;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_FUN_005ccc5c;
  FUN_0059b8b0();
  uVar1 = FUN_005a7309();
  *(undefined8 *)(extraout_ECX + 2) = uVar1;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


