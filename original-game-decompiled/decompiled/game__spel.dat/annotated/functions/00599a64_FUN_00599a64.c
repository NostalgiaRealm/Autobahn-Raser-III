
/* ==== FUN_00599a64 @ 00599a64 ==== 
 * signature: int * __stdcall FUN_00599a64(void)
 * body: 00599a64-00599ac2
 */

int * FUN_00599a64(void)

{
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 0xc) != 0) {
    *extraout_ECX = (int)&DAT_005cc5a0;
    extraout_ECX[0xb] = 0;
    extraout_ECX[2] = (int)&PTR_FUN_005cc594;
    *(undefined4 *)(unaff_EBP + -0x10) = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  *(undefined ***)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX) = &PTR_FUN_005cc584;
  FUN_0059a97c(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


