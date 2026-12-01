
/* ==== FUN_004d4290 @ 004d4290 ==== 
 * signature: undefined __fastcall FUN_004d4290(void * param_1)
 * body: 004d4290-004d449e
 */

void __fastcall FUN_004d4290(void *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  char *pcVar3;
  
  FUN_004d9360((byte *)s______Device_description______00608cec);
  uVar2 = FUN_004d3ef0((int)param_1);
  if (uVar2 == 0) {
    bVar1 = FUN_004d3c50((int)param_1);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      pcVar3 = s_Type___SOFTWARE_RAMP_driver_00608c44;
    }
    else {
      pcVar3 = s_Type___HARDWARE_RAMP_driver_00608c70;
    }
  }
  else {
    bVar1 = FUN_004d3c50((int)param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      pcVar3 = s_Type___SOFTWARE_RGB_driver_00608c9c;
    }
    else {
      pcVar3 = s_Type___HARDWARE_RGB_driver_00608cc4;
    }
  }
  FUN_004d9360((byte *)pcVar3);
  FUN_004d3fb0(param_1,0x20);
  FUN_004d3fb0(param_1,0x18);
  FUN_004d3fb0(param_1,0x10);
  FUN_004d3fb0(param_1,8);
  FUN_004d9360((byte *)s_Render_bitdepths____s__s__s__s_00608c00);
  FUN_004d3f50((int)param_1);
  FUN_004d9360((byte *)s_Zbuffer_bitdepth____d_bpp_00608be4);
  FUN_004d9360((byte *)s______Light_information______00608bc4);
  FUN_004d40c0((int)param_1);
  FUN_004d9360((byte *)s_Maximum_lights____d_00608bac);
  FUN_004d9360((byte *)s_Allowed_types___00608b98);
  uVar2 = FUN_004d4230((int)param_1);
  if (uVar2 != 0) {
    FUN_004d9360(&DAT_00608b90);
  }
  uVar2 = FUN_004d41d0((int)param_1);
  if (uVar2 != 0) {
    FUN_004d9360((byte *)s___point_00608b88);
  }
  uVar2 = FUN_004d4170((int)param_1);
  if (uVar2 != 0) {
    FUN_004d9360((byte *)s___parallel_00608b7c);
  }
  uVar2 = FUN_004d4110((int)param_1);
  if (uVar2 == 0) {
    pcVar3 = s_lights_00608b5c;
  }
  else {
    pcVar3 = s___directional_lights_00608b64;
  }
  FUN_004d9360((byte *)pcVar3);
  FUN_004d9360((byte *)s______Texture_information______00608b3c);
  uVar2 = FUN_004d3d70((int)param_1);
  if (uVar2 != 0) {
    FUN_004d9360((byte *)s_Texture_memory___SYSTEM_00608b20);
  }
  uVar2 = FUN_004d3dd0((int)param_1);
  if (uVar2 != 0) {
    FUN_004d9360((byte *)s_Texture_memory___VIDEO_00608b04);
  }
  FUN_004d3cf0((int)param_1);
  FUN_004d3c70((int)param_1);
  FUN_004d9360((byte *)s_Min_texture_size_____d__d__00608ae8);
  FUN_004d3d30((int)param_1);
  FUN_004d3cb0((int)param_1);
  FUN_004d9360((byte *)s_Max_texture_size_____d__d__00608acc);
  FUN_004d9360((byte *)s______Miscellaneous______00608ab0);
  FUN_004d3e30((int)param_1);
  FUN_004d9360((byte *)s_Clipping____s_00608a90);
  return;
}


