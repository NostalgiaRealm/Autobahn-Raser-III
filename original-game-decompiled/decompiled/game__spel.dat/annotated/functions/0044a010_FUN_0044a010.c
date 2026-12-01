
/* ==== FUN_0044a010 @ 0044a010 ==== 
 * signature: undefined __stdcall FUN_0044a010(void)
 * body: 0044a010-0044a186
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044a010(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f5438);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  DAT_007566b4 = read_ini_value_setting(s_GFX_OPTIONS_005f5450,s_clouds_005f5448);
  DAT_007566b8 = read_ini_value_setting(s_GFX_OPTIONS_005f5468,s_finish_flag_005f545c);
  DAT_007566bc = read_ini_value_setting(s_GFX_OPTIONS_005f5480,s_skidmarks_005f5474);
  DAT_007566c0 = read_ini_value_setting(s_GFX_OPTIONS_005f549c,s_fade_skmarks_005f548c);
  DAT_007566c8 = read_ini_value_setting(s_GFX_OPTIONS_005f54b4,s_particles_005f54a8);
  DAT_007566cc = read_ini_value_setting(s_GFX_OPTIONS_005f54cc,s_part_rain_005f54c0);
  DAT_007566d0 = read_ini_value_setting(s_GFX_OPTIONS_005f54e8,s_disable_overlay_005f54d8);
  DAT_007566d4 = read_ini_value_setting(s_GFX_OPTIONS_005f5504,s_overlay_detail_005f54f4);
  _DAT_007566e0 = read_ini_value_setting(s_GFX_OPTIONS_005f5520,s_object_lights_005f5510);
  DAT_007566ec = read_ini_value_setting(s_GFX_OPTIONS_005f5534,s_gamma_005f552c);
  DAT_007566f0 = read_ini_value_setting(s_GFX_OPTIONS_005f5550,s_alpha_blending_005f5540);
  DAT_007566f4 = read_ini_value_setting(s_GFX_OPTIONS_005f5568,s_mipmapping_005f555c);
  DAT_00756720 = read_ini_value_setting(s_GFX_OPTIONS_005f557c,s_radar_005f5574);
  DAT_00756728 = read_ini_value_setting(s_GFX_OPTIONS_005f55a0,s_custom_texture_memory_005f5588);
  iVar1 = read_ini_value_setting(s_GFX_OPTIONS_005f55b4,s_drawwp_005f55ac);
  DAT_0075672d = iVar1 != 0;
  DAT_006009fc = read_ini_value_setting(s_GFX_OPTIONS_005f55d0,s_OVERLAYELEMENTS_005f55c0);
  _DAT_00756724 = 0x3ec00000;
  return;
}


