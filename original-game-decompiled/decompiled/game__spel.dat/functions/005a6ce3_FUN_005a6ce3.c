
/* ==== FUN_005a6ce3 @ 005a6ce3 ==== 
 * signature: undefined4 * __stdcall FUN_005a6ce3(void)
 * body: 005a6ce3-005a6d54
 */

undefined4 * FUN_005a6ce3(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_FUN_005ccc48;
  FUN_0059b8b0();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  uVar1 = FUN_0059d02a(&DAT_00608aa8);
  extraout_ECX[2] = uVar1;
  uVar1 = FUN_0059d02a((char *)&PTR_DAT_00608aac);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  extraout_ECX[3] = uVar1;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


