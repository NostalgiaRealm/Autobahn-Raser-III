
/* ==== FUN_0059d7cf @ 0059d7cf ==== 
 * signature: undefined __stdcall FUN_0059d7cf(void)
 * body: 0059d7cf-0059d811
 */

void FUN_0059d7cf(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  iVar1 = *(int *)(extraout_ECX + -0x5c);
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined ***)(*(int *)(iVar1 + 4) + -0x5c + extraout_ECX) = &PTR_FUN_005cc834;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0059d812();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0059de1b(extraout_ECX + -0x50);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


