
/* ==== FUN_0043c420 @ 0043c420 ==== 
 * signature: undefined __cdecl FUN_0043c420(int param_1)
 * body: 0043c420-0043c45c
 */

void __cdecl FUN_0043c420(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f0158,0x62,param_1);
  if (*(int *)(&DAT_0071e878 + iVar1 * 0x10) != 0) {
    iVar1 = FUN_0043c460(s_D__A2IV_Game_prog_ev_main_cpp_005f0178,100,param_1);
    (**(code **)(&DAT_0071e878 + iVar1 * 0x10))();
  }
  return;
}


