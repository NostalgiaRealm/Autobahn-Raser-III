
/* ==== init_main @ 004585c0 ==== 
 * signature: undefined __cdecl init_main(HINSTANCE param_1, int param_2)
 * body: 004585c0-00458655;0045865b-004586e9
 * note: ANALYST: Startup order: script engine, settings, language, 2D, input, 3D, game, timers. [confidence: confirmed] [evidence: string 'init_main' completed; log strings; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004580e0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00458656-0045865a
 */

/* ANALYST: Startup order: script engine, settings, language, 2D, input, 3D, game, timers.
   [confidence: confirmed] [evidence: string 'init_main' completed; log strings; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004580e0 by
   function start, exact] */

void __cdecl init_main(HINSTANCE param_1,int param_2)

{
  int iVar1;
  
  FUN_004d9360((byte *)s_Init_ScriptEngine_005f98fc);
  script_init(&DAT_0076d428);
  load_palette_info((byte *)s_System_Settings_005f9910);
  iVar1 = FUN_00447b30();
  FUN_004d9340(0,(uint)(iVar1 != 0));
  FUN_004590f0();
  FUN_004496d0();
  FUN_0044a010();
  FUN_004d9360((byte *)s_Initing_2d_skelet_005f9920);
  FUN_004484f0(param_1,param_2);
  FUN_0046a630();
  FUN_0046f510(param_1);
  iVar1 = FUN_00447c20();
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else {
    if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__s__d_____init_main____Illegal_r_005f9950);
    }
    iVar1 = 2;
  }
  FUN_004d2a90(iVar1,10,10,0x1000);
  FUN_004418d0();
  FUN_004d9360((byte *)s_Initing_game_005f9980);
  FUN_0044c6e0();
  FUN_004d9360((byte *)s_Initing_game_timer__005f9990);
  FUN_004a9fb0((int *)&DAT_0076d660);
  FUN_004d9360((byte *)s_Calling__handle_progress_bar__005f99a8);
  FUN_004419d0();
  FUN_004d9360((byte *)s_Calling__end_progress_bar__005f99c8);
  FUN_00441900();
  FUN_004d9360((byte *)s_Calling__start_framecount_timing_005f99e4);
  FUN_0044e640();
  FUN_004d9360((byte *)s_Init_CopRadio_005f9a08);
  FUN_0041b300(&DAT_0062dec8);
  return;
}


