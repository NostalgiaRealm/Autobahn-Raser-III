
/* ==== FUN_0043c4b0 @ 0043c4b0 ==== 
 * signature: undefined __stdcall FUN_0043c4b0(void)
 * body: 0043c4b0-0043c4cc;0043c4d0-0043c50d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043c4cd-0043c4cf
 */

void FUN_0043c4b0(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0071e940 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Game_actions_not_initted_005f01e0);
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f0204,0xac,iVar2);
    if (*(int *)(&DAT_0071e87c + iVar1 * 0x10) == 0) {
      FUN_0043c5e0(iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  DAT_0071e940 = 0;
  return;
}


