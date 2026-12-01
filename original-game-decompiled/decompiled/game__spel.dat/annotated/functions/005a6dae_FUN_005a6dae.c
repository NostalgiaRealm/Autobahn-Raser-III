
/* ==== FUN_005a6dae @ 005a6dae ==== 
 * signature: undefined4 * __stdcall FUN_005a6dae(void)
 * body: 005a6dae-005a6e1a
 */

undefined4 * FUN_005a6dae(void)

{
  undefined4 *puVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  extraout_ECX[2] = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *extraout_ECX = &PTR_FUN_005ccba4;
  FUN_0059b8b0();
  puVar1 = FUN_005a0795((undefined4 *)(unaff_EBP + 8));
  extraout_ECX[2] = *puVar1;
  *puVar1 = 0;
  FUN_005a95cc(*(LPVOID *)(unaff_EBP + 8));
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


