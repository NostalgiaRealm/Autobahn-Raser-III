
/* ==== FUN_0043c650 @ 0043c650 ==== 
 * signature: undefined __stdcall FUN_0043c650(void)
 * body: 0043c650-0043c66c;0043c670-0043c6b0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043c66d-0043c66f
 */

void FUN_0043c650(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0071e940 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Game_actions_not_initted_005f03e8);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f040c,0x113,iVar2);
    if (*(int *)(&DAT_0071e87c + iVar1 * 0x10) == 0) {
      iVar1 = FUN_0043c380(iVar2);
      if (iVar1 != 0) {
        FUN_0043c5e0(iVar2);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  return;
}


