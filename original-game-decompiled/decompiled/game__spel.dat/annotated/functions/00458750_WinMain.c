
/* ==== WinMain @ 00458750 ==== 
 * signature: undefined4 __stdcall WinMain(HINSTANCE param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 00458750-00458865
 * note: ANALYST: Program entry after CRT startup: init, main loop, exit. Log strings name the steps. [confidence: confirmed] [evidence: strings 'init_main', 'handle_game', 'exit_main'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00458270 by function start, exact]
 */

/* ANALYST: Program entry after CRT startup: init, main loop, exit. Log strings name the steps.
   [confidence: confirmed] [evidence: strings 'init_main', 'handle_game', 'exit_main'; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00458270
   by function start, exact] */

undefined4 WinMain(HINSTANCE param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  byte *unaff_EDI;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005bbae8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  cfg_init_files(&DAT_00755308,(undefined1 *)0x1,unaff_EDI);
  init_main(param_1,param_4);
  FUN_004d9360((byte *)s__init_main__completed__005f9a84);
  FUN_004d9360((byte *)s_Calling__start_game__005f9a9c);
  start_game(unaff_EDI);
  FUN_004d9360((byte *)s_Entering_main_loop_005f9ab4);
  while (DAT_0075664c != 0) {
    FUN_004d9360((byte *)s_Calling__handle_game__005f9ac8);
    handle_game();
    FUN_00451cd0();
    FUN_004d9360((byte *)s_Calling__handle_framecount_timin_005f9ae0);
    handle_framecount_timing();
    FUN_004d9360((byte *)s_Calling__my_handle_win_msg__005f9b04);
    iVar1 = my_handle_win_msg();
    if (iVar1 != 0) break;
    iVar1 = FUN_004dd120(0x11);
    if (iVar1 != 0) {
      iVar1 = FUN_004dd120(0x79);
      if (iVar1 != 0) {
        FUN_004588e0();
      }
    }
    FUN_0041c230(&DAT_0062dec8);
  }
  FUN_004d9360((byte *)s_Exiting_main_loop_005f9b24);
  FUN_004d9360((byte *)s_Calling__exit_main__005f9b38);
  exit_main();
  ExceptionList = local_10;
  return 0;
}


