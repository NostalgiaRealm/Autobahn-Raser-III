
/* ==== handle_game @ 0044d060 ==== 
 * signature: undefined __stdcall handle_game(void)
 * body: 0044d060-0044d276
 * note: ANALYST: Per-frame game update in the main loop. [confidence: confirmed] [evidence: caller log 'Calling handle_game'; carried over from A2 Racer 4 0x0044cb80 by function start, exact]
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ANALYST: Per-frame game update in the main loop. [confidence: confirmed] [evidence: caller log
   'Calling handle_game'; carried over from A2 Racer 4 0x0044cb80 by function start, exact] */

void handle_game(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 auStack_48 [8];
  undefined4 uStack_28;
  
  FUN_004d9360((byte *)s_handle_game___005f736c);
  FUN_004d9360((byte *)s_calling__>_gt_update_timer___005f737c);
  FUN_004aa0d0((int *)&DAT_0076d660);
  FUN_0046a630();
  FUN_00470440();
  FUN_004d9360((byte *)s_calling__>_rceng_handle_objects__005f739c);
  FUN_004ad910(*(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00),DAT_00756660 * 2);
  FUN_004d9360((byte *)s_calling__>_ai_check_cars_outside_005f73c0);
  FUN_0041cb20(DAT_00756808);
  uStack_28 = 0x44d0e1;
  FUN_004d9360((byte *)s_calling__>_handle_game_cameras___005f73f4);
  uStack_28 = 0x44d0e6;
  FUN_00438a60();
  uStack_28 = 0x44d0eb;
  FUN_00450e90();
  puVar3 = (undefined4 *)
           (DAT_00795e80 + *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
  puVar4 = auStack_48;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  fVar5 = FUN_004aa1d0(0x76d660);
  FUN_0045e130((float)fVar5);
  FUN_0044ed10();
  FUN_004451e0(DAT_00756808,DAT_00756880);
  FUN_004d9360((byte *)s_calling__>_check_game_keys___005f7418);
  FUN_0044d470();
  FUN_00427240(&DAT_0062e210);
  FUN_0044ce30();
  fVar5 = FUN_00403230(0x75686c);
  if ((float10)_DAT_005f7144 < fVar5) {
    DAT_005f1a88 = 0x44;
  }
  FUN_004d9360((byte *)s_calling__>_render_game___005f7438);
  FUN_0044df10();
  FUN_004ae190();
  FUN_00465220();
  FUN_004651e0();
  FUN_004d9360((byte *)s_calling__>_handle_game_actions___005f7454);
  FUN_0043c650();
  FUN_0044cda0();
  FUN_004d9360((byte *)s_calling__>_check_player_damage___005f7478);
  if (DAT_007566d0 == 0) {
    FUN_004d9360((byte *)s_calling__>_draw_2d_display___005f749c);
    thunk_FUN_0043fc90();
  }
  pvVar1 = (void *)FUN_004728c0();
  FUN_00472260(pvVar1);
  FUN_004d9360((byte *)s_calling__>_update_game_screen___005f74bc);
  winmain();
  FUN_0044d010();
  if (DAT_00756688 != 0) {
    winmain();
    winmain();
    FUN_0044cf60();
    DAT_00756688 = 0;
  }
  DAT_0075668c = DAT_0075668c + 1;
  FUN_004d9360((byte *)s_end_of_handle_game___005f74e0);
  return;
}


