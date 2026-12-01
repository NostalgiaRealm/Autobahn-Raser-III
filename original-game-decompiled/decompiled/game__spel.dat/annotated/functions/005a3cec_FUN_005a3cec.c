
/* ==== FUN_005a3cec @ 005a3cec ==== 
 * signature: undefined4 * __stdcall FUN_005a3cec(void)
 * body: 005a3cec-005a3d5d
 */

undefined4 * FUN_005a3cec(void)

{
  undefined2 *puVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_FUN_005cc94c;
  FUN_0059b8b0();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  puVar1 = FUN_005a3af5(&DAT_00608aa8);
  extraout_ECX[2] = puVar1;
  puVar1 = FUN_005a3af5((char *)&PTR_DAT_00608aac);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  extraout_ECX[3] = puVar1;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


