
/* ==== FUN_0059d524 @ 0059d524 ==== 
 * signature: undefined __stdcall FUN_0059d524(void)
 * body: 0059d524-0059d569
 */

void FUN_0059d524(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  iVar1 = *(int *)(extraout_ECX + -0x58);
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined ***)(*(int *)(iVar1 + 4) + -0x58 + extraout_ECX) = &PTR_FUN_005cc7e4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0059d812();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined ***)(*(int *)(*(int *)(extraout_ECX + -0x58) + 4) + extraout_ECX + -0x58) =
       &PTR_FUN_005cc4f4;
  return;
}


