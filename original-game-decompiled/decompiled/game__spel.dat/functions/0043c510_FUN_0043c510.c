
/* ==== FUN_0043c510 @ 0043c510 ==== 
 * signature: undefined __cdecl FUN_0043c510(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043c510-0043c52c;0043c530-0043c5d3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043c52d-0043c52f
 */

void __cdecl FUN_0043c510(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_0071e940 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Game_Actions_not_initted_005f0244);
  }
  iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f0268,0xcb,param_1);
  if (*(int *)(&DAT_0071e87c + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f0288,0xd1,param_1);
    *(undefined4 *)(&DAT_0071e874 + iVar1 * 0x10) = param_3;
    iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f02a8,0xd2,param_1);
    *(undefined4 *)(&DAT_0071e870 + iVar1 * 0x10) = param_2;
    iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f02c8,0xd3,param_1);
    *(undefined4 *)(&DAT_0071e878 + iVar1 * 0x10) = param_4;
    FUN_0043c3e0(param_1);
    iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f02e8,0xd9,param_1);
    *(undefined4 *)(&DAT_0071e87c + iVar1 * 0x10) = 0;
  }
  return;
}


