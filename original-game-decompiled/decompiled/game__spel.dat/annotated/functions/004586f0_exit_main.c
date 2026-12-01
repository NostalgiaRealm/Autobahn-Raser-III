
/* ==== exit_main @ 004586f0 ==== 
 * signature: undefined __stdcall exit_main(void)
 * body: 004586f0-00458748
 * note: ANALYST: Shutdown sequence. [confidence: confirmed] [evidence: caller log 'Calling exit_main'; log strings; carried over from A2 Racer 4 0x00458210 by function start, exact]
 */

/* ANALYST: Shutdown sequence. [confidence: confirmed] [evidence: caller log 'Calling exit_main';
   log strings; carried over from A2 Racer 4 0x00458210 by function start, exact] */

void exit_main(void)

{
  FUN_0044e670();
  FUN_004d9360((byte *)s_Exiting_game_005f9a18);
  FUN_00449580();
  FUN_004d9360((byte *)s_Exiting_race_engine_lib_005f9a28);
  FUN_004d9360((byte *)s_Exiting_objects_005f9a44);
  FUN_004beb30();
  FUN_004d9360((byte *)s_Exiting_3d_lib_005f9a58);
  FUN_004d2f30();
  FUN_004d9360((byte *)s_Exiting_2d_skelet_005f9a68);
  FUN_00448560();
  FUN_004d9360((byte *)s_Ready_005f9a7c);
  return;
}


