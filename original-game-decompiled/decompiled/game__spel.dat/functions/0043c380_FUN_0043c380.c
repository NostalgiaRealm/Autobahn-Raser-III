
/* ==== FUN_0043c380 @ 0043c380 ==== 
 * signature: undefined __cdecl FUN_0043c380(int param_1)
 * body: 0043c380-0043c3b3;0043c3b7-0043c3d1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043c3b4-0043c3b6
 */

void __cdecl FUN_0043c380(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f0084,0x3a,param_1);
  if (*(int *)(&DAT_0071e874 + iVar1 * 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__NULL_pointer_for_command_005f00c4);
  }
  iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f00f8,0x3f,param_1);
  (**(code **)(&DAT_0071e874 + iVar1 * 0x10))();
  return;
}


