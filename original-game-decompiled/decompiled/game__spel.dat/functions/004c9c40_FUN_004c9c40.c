
/* ==== FUN_004c9c40 @ 004c9c40 ==== 
 * signature: char * __cdecl FUN_004c9c40(int param_1)
 * body: 004c9c40-004c9da3
 */

char * __cdecl FUN_004c9c40(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case -0x7789fd44:
    return s_Bad_major_version_00607dc4;
  case -0x7789fd43:
    return s_Bad_minor_version_00607db0;
  default:
    pcVar1 = FUN_004d9c50(param_1);
    return pcVar1;
  case -0x7789fd3f:
    return s_D3DERR_INVALID_DEVICE_00607a90;
  case -0x7789fd3e:
    return s_D3DERR_INITFAILED_00607ab8;
  case -0x7789fd3d:
    return s_D3DERR_DEVICEAGGREGATED_00607acc;
  case -0x7789fd3a:
    return s_create_execute_failed_00607d80;
  case -0x7789fd39:
    return s_destroy_execute_failed_00607d68;
  case -0x7789fd38:
    return s_execute_lock_failed_00607d44;
  case -0x7789fd37:
    return s_execute_unlock_failed_00607d08;
  case -0x7789fd36:
    return s_execute_locked_00607d34;
  case -0x7789fd35:
    return s_execute_not_locked_00607d20;
  case -0x7789fd34:
    return s_execute_failed_00607d58;
  case -0x7789fd33:
    return s_clipped_execute_failed_00607d98;
  case -0x7789fd30:
    return s_No_texture_support_00607b24;
  case -0x7789fd2f:
    return s_Create_texture_failed_00607ba4;
  case -0x7789fd2e:
    return s_Destroy_texture_failed_00607b8c;
  case -0x7789fd2d:
    return s_Texture_lock_failed_00607b48;
  case -0x7789fd2c:
    return s_Texture_unlock_failed_00607ae4;
  case -0x7789fd2b:
    return s_Texture_load_failed_00607b5c;
  case -0x7789fd2a:
    return s_Texture_swap_failed_00607afc;
  case -0x7789fd29:
    return s_Texture_locked_00607b38;
  case -0x7789fd28:
    return s_Texture_not_locked_00607b10;
  case -0x7789fd27:
    return s_Get_texture_surface_failed_00607b70;
  case -0x7789fd26:
    return s_Matrix_create_failed_00607c74;
  case -0x7789fd25:
    return s_Matrix_destroy_failed_00607c5c;
  case -0x7789fd24:
    return s_Matrix_set_data_failed_00607c2c;
  case -0x7789fd23:
    return s_Matrix_get_data_failed_00607c44;
  case -0x7789fd22:
    return s_Set_viewport_failed_00607bbc;
  case -0x7789fd21:
    return s_D3DERR_INVALIDCURRENTVIEWPORT_00607a70;
  case -0x7789fd20:
    return s_D3DERR_INVALIDPRIMITIVETYPE_00607a3c;
  case -0x7789fd1f:
    return s_D3DERR_INVALIDVERTEXTYPE_00607a20;
  case -0x7789fd1e:
    return s_D3DERR_TEXTURE_BADSIZE_0060798c;
  case -0x7789fd1c:
    return s_Material_create_failed_00607cdc;
  case -0x7789fd1b:
    return s_Material_destroy_failed_00607cc4;
  case -0x7789fd1a:
    return s_Material_set_data_failed_00607c8c;
  case -0x7789fd19:
    return s_Material_get_data_failed_00607ca8;
  case -0x7789fd18:
    return s_D3DERR_INVALIDPALETTE_00607a58;
  case -0x7789fd17:
    return s_D3DERR_ZBUFF_NEEDS_SYSTEMMEMORY_00607934;
  case -0x7789fd16:
    return s_D3DERR_ZBUFF_NEEDS_VIDEOMEMORY_00607914;
  case -0x7789fd15:
    return s_D3DERR_SURFACENOTINVIDMEM_006079a4;
  case -0x7789fd12:
    return s_Light_set_failed_00607cf4;
  case -0x7789fd11:
    return s_D3DERR_LIGHTHASVIEWPORT_00607a08;
  case -0x7789fd10:
    return s_D3DERR_LIGHTNOTINTHISVIEWPORT_006079e8;
  case -0x7789fd08:
    return s_Scene_in_scene_error_00607bec;
  case -0x7789fd07:
    return s_Scene_not_in_scene_error_00607bd0;
  case -0x7789fd06:
    return s_Scene_begin_failed_00607c18;
  case -0x7789fd05:
    return s_Scene_end_failed_00607c04;
  case -0x7789fcfe:
    return s_D3DERR_INBEGIN_00607aa8;
  case -0x7789fcfd:
    return s_D3DERR_NOTINBEGIN_006079d4;
  case -0x7789fcfc:
    return s_D3DERR_NOVIEWPORTS_006079c0;
  case -0x7789fcfb:
    return s_D3DERR_VIEWPORTDATANOTSET_00607970;
  case -0x7789fcfa:
    return s_D3DERR_VIEWPORTHASNODEVICE_00607954;
  }
}


