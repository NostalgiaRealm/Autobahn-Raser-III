
/* ==== FUN_0051421c @ 0051421c ==== 
 * signature: undefined4 * __stdcall FUN_0051421c(void)
 * body: 0051421c-00514250
 */

undefined4 * FUN_0051421c(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  longlong lVar2;
  void *in_stack_000000b8;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  puVar1[2] = 2;
  lVar2 = __ftol();
  puVar1[4] = (int)lVar2;
  *puVar1 = &PTR_FUN_005caa08;
  ExceptionList = in_stack_000000b8;
  return puVar1;
}


