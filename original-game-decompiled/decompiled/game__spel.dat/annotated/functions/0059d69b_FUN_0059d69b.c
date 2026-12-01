
/* ==== FUN_0059d69b @ 0059d69b ==== 
 * signature: undefined __stdcall FUN_0059d69b(void)
 * body: 0059d69b-0059d6e0
 */

void FUN_0059d69b(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  iVar1 = *(int *)(extraout_ECX + -0x54);
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined ***)(*(int *)(iVar1 + 4) + -0x54 + extraout_ECX) = &PTR_FUN_005cc7ec;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0059d812();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined ***)(*(int *)(*(int *)(extraout_ECX + -0x54) + 4) + extraout_ECX + -0x54) =
       &PTR_FUN_005cc4fc;
  return;
}


