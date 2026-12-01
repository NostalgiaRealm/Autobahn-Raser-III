
/* ==== FUN_0043c5e0 @ 0043c5e0 ==== 
 * signature: undefined __cdecl FUN_0043c5e0(int param_1)
 * body: 0043c5e0-0043c5fc;0043c600-0043c639;0043c63d-0043c64d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043c5fd-0043c5ff 0043c63a-0043c63c
 */

void __cdecl FUN_0043c5e0(int param_1)

{
  int iVar1;
  
  if (DAT_0071e940 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Game_Actions_not_initted_005f0328);
  }
  iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f034c,0xef,param_1);
  if (*(int *)(&DAT_0071e87c + iVar1 * 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Trying_to_delete_a_free_g_005f038c);
  }
  FUN_0043c420(param_1);
  FUN_0043c300(param_1);
  return;
}


