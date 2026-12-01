
/* ==== FUN_004383c0 @ 004383c0 ==== 
 * signature: undefined __stdcall FUN_004383c0(void)
 * body: 004383c0-004384de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004383c0(void)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (DAT_00756700 != 0) {
    fVar2 = FUN_004382f0();
    _DAT_005ef38c = (float)fVar2;
    fVar2 = FUN_004382f0();
    _DAT_005ef390 = (float)fVar2;
    fVar2 = FUN_004382f0();
    DAT_005ef394 = (float)fVar2;
    fVar2 = FUN_004382f0();
    _DAT_005ef398 = (float)fVar2;
  }
  puVar1 = &DAT_0071e2f0;
  do {
    puVar1[-10] = 0;
    *puVar1 = 1;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x71e318);
  FUN_004d9360((byte *)s_Calling__init_cameras__005ef69c);
  FUN_004b7c30((void *)0xa);
  FUN_004d9360((byte *)s_Calling__init_player_camera__005ef6b4);
  FUN_00439110();
  FUN_004d9360((byte *)s_Calling__init_start_camera__005ef6d4);
  FUN_00437d40(1);
  FUN_004d9360((byte *)s_Calling__init_temp_camera__005ef6f4);
  init_temp_camera(8);
  FUN_004d9360((byte *)s_Calling__init_ai_cockpit_camera__005ef710);
  init_ai_cockpit_camera(9);
  FUN_004d9360((byte *)s_Calling__init_topview_camera__005ef734);
  init_topview_camera(3);
  FUN_004d9360((byte *)s_Calling__init_tankstation_camera_005ef754);
  FUN_00437d60(4);
  FUN_004d9360((byte *)s_Calling__init_any_camera__005ef778);
  FUN_00437d00(6);
  FUN_00437d20(7);
  FUN_004d9360((byte *)s_Calling__add_camera__005ef794);
  DAT_0071e2dc = FUN_004b7ce0();
  FUN_004d9360((byte *)s_Calling__change_active_camera__005ef7ac);
  change_active_camera(0);
  FUN_004d9360((byte *)s_Exiting__init_game_cameras__005ef7cc);
  return;
}


