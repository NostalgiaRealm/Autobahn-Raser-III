
/* ==== FUN_0044c6e0 @ 0044c6e0 ==== 
 * signature: undefined __stdcall FUN_0044c6e0(void)
 * body: 0044c6e0-0044c837;0044c83b-0044ccda
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044c838-0044c83a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044c6e0(void)

{
  char cVar1;
  int *this;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_EBX;
  uint unaff_EDI;
  undefined4 *puVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 local_8c [16];
  float local_4c [15];
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb84d;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this = FUN_00499ec0();
  FUN_004d9360((byte *)s______Entry_init_game______005f6da4);
  FUN_0044c570();
  FUN_004d9360((byte *)s_set_game_display_____005f6dc0);
  set_game_display();
  FUN_004d9360((byte *)s_ini_load_all_____005f6dd8);
  FUN_004497a0();
  FUN_004d9360((byte *)s_init_3d_library_____005f6dec);
  FUN_0044bfb0();
  if (DAT_007962a9 < DAT_00756728) {
    DAT_00756728 = DAT_007962a9;
  }
  FUN_004d9360((byte *)s_Available_texture_memory___d__Re_005f6e04);
  if (DAT_007566f4 == 0) {
    DAT_007962a8 = 0;
  }
  if (DAT_00756684 == 0) {
    DAT_005ec010 = 5;
    DAT_005ec014 = 7;
  }
  else {
    DAT_005ec010 = 10;
    DAT_005ec014 = 0xe;
  }
  FUN_004d9360((byte *)s_set_game_render_states_____005f6e40);
  FUN_0044c0d0();
  puVar2 = (undefined4 *)
           FUN_004bd110(local_4c,0.5 / _DAT_00756724,12500.0,_DAT_00756724 * 3.1415927);
  puVar8 = local_8c;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar12 = &DAT_007961a4;
  puVar2 = local_8c;
  puVar8 = &DAT_007961a4;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar8 = puVar8 + 1;
  }
  uVar11 = 3;
  piVar10 = DAT_00796264;
  iVar7 = (**(code **)(*DAT_00796264 + 0x68))();
  if (iVar7 != 0) {
    FUN_004c9c40(iVar7);
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  FUN_004d9360((byte *)s_init_game_info___005f6e5c);
  FUN_0044c560();
  FUN_004688c0();
  FUN_004d9360((byte *)s_init_2d_graphics_____005f6e70);
  FUN_00440d40();
  FUN_0049acc0(this);
  FUN_004d9360((byte *)s_init_color_key_bufferscreen___005f6e88);
  FUN_0044c510();
  FUN_004d9360((byte *)s_init_ascii_fonts___005f6ea8);
  FUN_0043d200();
  FUN_004d9360((byte *)s_init_moving_sky____005f6ebc);
  init_moving_sky();
  FUN_004d9360((byte *)s_init_game_actions___005f6ed0);
  FUN_0043c490();
  FUN_004d9360((byte *)s_InitSndFxEngine___005f6ee8);
  FUN_00450bc0();
  FUN_00426ba0(&DAT_0062e210);
  puVar3 = FUN_004a07d0(&stack0xffffff58,(byte *)s_RACER__d_005f6efc);
  uStack_10 = 0;
  iVar7 = FUN_00424760(&DAT_0062e208,(int)puVar3);
  uVar4 = *(undefined4 *)(iVar7 + 0x44);
  uStack_10 = 0xffffffff;
  if (unaff_EBX != 0) {
    cVar1 = *(char *)(unaff_EBX + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(unaff_EBX + -1));
    }
    else {
      *(char *)(unaff_EBX + -1) = cVar1 + -1;
    }
  }
  uVar14 = 0;
  FUN_00448da0(&DAT_00755308,(byte *)s_CAR_SND_INI_005f6f1c,(byte *)s_Car_Sound_Settings_005f6f08);
  FUN_0042eaa0(&DAT_00756770,uVar4,(byte *)s_Car_Sound_Settings_005f6f28);
  FUN_0043ae60();
  FUN_004d9360((byte *)s_init_3d_anim_config_____005f6f3c);
  FUN_0044c0b0((uint)piVar10,uVar11,puVar12,unaff_EDI);
  FUN_00489580(&DAT_0076d498,0);
  FUN_00489c10(0x76d498);
  FUN_004419d0();
  FUN_00448da0(&DAT_00755308,(byte *)s_ANMTYPES_INI_005f6f70,
               (byte *)s_Animation_Definitions_005f6f58);
  FUN_0046a080(&DAT_0076cfe0,(byte *)s_Animation_Definitions_005f6f80);
  FUN_004d9360((byte *)s_check_texture_copy_____005f6f98);
  FUN_004d9360((byte *)s_rceng_init_engine_____005f6fb0);
  FUN_0049add0(this,&DAT_0075534e + DAT_00756648 * 0x94);
  uVar11 = FUN_004ba5a0(&DAT_0075534e + DAT_00756648 * 0x94,DAT_00756680,1);
  FUN_0049add0(this,&DAT_0075535c + DAT_00756648 * 0x94);
  uVar4 = FUN_004ba5a0(&DAT_0075535c + DAT_00756648 * 0x94,DAT_00756680,1);
  FUN_0049add0(this,&DAT_00755378 + DAT_00756648 * 0x94);
  uVar5 = FUN_004ba5a0(&DAT_00755378 + DAT_00756648 * 0x94,DAT_00756680,1);
  FUN_0049add0(this,&DAT_0075536a + DAT_00756648 * 0x94);
  uVar6 = FUN_004ba5a0(&DAT_0075536a + DAT_00756648 * 0x94,DAT_00756680,1);
  FUN_004aa3e0((void *)0x9c4,uVar11,uVar4,uVar5,uVar6);
  FUN_004419d0();
  pcVar9 = s_init_track_object_types___005f6fc8;
  FUN_004d9360((byte *)s_init_track_object_types___005f6fc8);
  FUN_00453920(pcVar9);
  FUN_004d9360((byte *)s_init_all_triggers___005f6fe4);
  FUN_00457d00();
  FUN_004d9360((byte *)s_init_car_shadow_object_____005f6ffc);
  FUN_0042a850();
  FUN_00444aa0();
  FUN_00429200();
  FUN_004d9360((byte *)s_rceng_load_etappe_____005f7018);
  FUN_00469700((char *)(&DAT_00755340 + DAT_00756648 * 0x25));
  rceng_load_etappe();
  FUN_00469930();
  if (DAT_0075665c == 0) {
    DAT_0075665c = FUN_00457fc0();
  }
  FUN_004aa4c0((uint)(DAT_0075667c == 0));
  FUN_004d9360((byte *)s_init_particle_emitters___005f7030);
  FUN_00462ae0();
  if (DAT_00756720 != 0) {
    FUN_004d9360((byte *)s_init_radar___005f704c);
    FUN_004426e0(&DAT_00728db0,DAT_00756680,DAT_00756714);
  }
  FUN_004d9360((byte *)s_init_sparks___005f705c);
  FUN_004464a0();
  FUN_004d9360((byte *)s_init_clouds___005f706c);
  FUN_00447280();
  FUN_004d9360((byte *)s_init_finish_flag___005f707c);
  FUN_00440520();
  FUN_004d9360((byte *)s_init_skidmarks___005f7090);
  FUN_00445350();
  FUN_0043e130();
  FUN_004419d0();
  FUN_004d9360((byte *)s_init_bkg____005f70a4);
  FUN_0043d7b0();
  FUN_004d9360((byte *)s_init_game_cars_____005f70b4);
  FUN_004295b0();
  pcVar9 = FUN_0040ec30();
  FUN_0040ecb0(pcVar9);
  pcVar13 = s_init_3d_paths___005f70c8;
  FUN_004d9360((byte *)s_init_3d_paths___005f70c8);
  FUN_00464950();
  pcVar9 = s_init_etappe_timer___005f70dc;
  FUN_004d9360((byte *)s_init_etappe_timer___005f70dc);
  FUN_0044c3f0((int)pcVar9,pcVar13,uVar14);
  FUN_004419d0();
  FUN_004d9360((byte *)s_init_game_cameras_____005f70f4);
  FUN_004383c0();
  FUN_00409700();
  FUN_004aaf80((float)(int)(short)(&DAT_007553c2)[DAT_00756648 * 0x4a],
               (float)(int)(short)(&DAT_007553c4)[DAT_00756648 * 0x4a],
               (float)(int)(short)(&DAT_007553c6)[DAT_00756648 * 0x4a]);
  FUN_004899e0(0x76d498);
  _DAT_0076d52c = 1;
  FUN_00450d50();
  ExceptionList = pcStack_8;
  return;
}


