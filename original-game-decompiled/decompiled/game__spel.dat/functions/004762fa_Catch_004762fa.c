
/* ==== Catch@004762fa @ 004762fa ==== 
 * signature: undefined4 __stdcall Catch@004762fa(void)
 * body: 004762fa-00476361
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00476362-0047636a
 */

undefined4 Catch_004762fa(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  int *piVar3;
  
  iVar1 = *(int *)(unaff_EBP + -0x24);
  piVar2 = *(int **)(iVar1 + 4);
  piVar3 = (int *)*piVar2;
  if (piVar3 != piVar2) {
    do {
      FUN_004d9360((byte *)s_Link_error_message___s_in___s____005fe694);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(iVar1 + 4));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_There_are__d_link_errors_in__s_005fe6b8);
}


