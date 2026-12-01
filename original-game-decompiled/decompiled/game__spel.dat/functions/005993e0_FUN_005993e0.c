
/* ==== FUN_005993e0 @ 005993e0 ==== 
 * signature: int * __stdcall FUN_005993e0(void)
 * body: 005993e0-0059943e
 */

int * FUN_005993e0(void)

{
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 0xc) != 0) {
    *extraout_ECX = (int)&DAT_005cc508;
    extraout_ECX[10] = 0;
    extraout_ECX[1] = (int)&PTR_FUN_005cc504;
    *(undefined4 *)(unaff_EBP + -0x10) = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  *(undefined ***)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX) = &PTR_FUN_005cc4fc;
  FUN_0059a97c(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


