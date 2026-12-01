
/* ==== FUN_005a38d5 @ 005a38d5 ==== 
 * signature: undefined4 * __stdcall FUN_005a38d5(void)
 * body: 005a38d5-005a3928
 */

undefined4 * FUN_005a38d5(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined8 uVar1;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_FUN_005cc888;
  FUN_0059b8b0();
  uVar1 = FUN_0059d1b7();
  *(undefined8 *)(extraout_ECX + 2) = uVar1;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


