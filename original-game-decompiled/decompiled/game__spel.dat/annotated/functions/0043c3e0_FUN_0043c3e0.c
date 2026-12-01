
/* ==== FUN_0043c3e0 @ 0043c3e0 ==== 
 * signature: undefined __cdecl FUN_0043c3e0(int param_1)
 * body: 0043c3e0-0043c41c
 */

void __cdecl FUN_0043c3e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f0118,0x4f,param_1);
  if (*(int *)(&DAT_0071e870 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f0138,0x51,param_1);
    (**(code **)(&DAT_0071e870 + iVar1 * 0x10))();
  }
  return;
}


