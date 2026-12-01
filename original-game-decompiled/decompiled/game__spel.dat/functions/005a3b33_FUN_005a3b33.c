
/* ==== FUN_005a3b33 @ 005a3b33 ==== 
 * signature: undefined4 * __stdcall FUN_005a3b33(void)
 * body: 005a3b33-005a3b92
 */

undefined4 * FUN_005a3b33(void)

{
  undefined4 *puVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &PTR_FUN_005cc9dc;
  FUN_0059b8b0();
  puVar1 = (undefined4 *)FUN_0059d3e3((undefined4 *)(unaff_EBP + -0x20));
  extraout_ECX[2] = *puVar1;
  extraout_ECX[3] = puVar1[1];
  extraout_ECX[4] = puVar1[2];
  extraout_ECX[5] = puVar1[3];
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


