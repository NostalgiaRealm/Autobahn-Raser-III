
/* ==== hardware @ 004d9c50 ==== 
 * signature: char * __cdecl hardware(int param_1)
 * body: 004d9c50-004d9ddf
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(hardware) flipping of visible surfaces is not supported'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c4400 by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(hardware) flipping of visible surfaces is not supported'; string re-checked in Autobahn
   strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c4400 by function start,
   exact] */

char * __cdecl hardware(int param_1)

{
  if (param_1 < -0x7789fe51) {
    if (param_1 == -0x7789fe52) {
      return s_access_to_surface_denied_by_othe_00609e34;
    }
    if (param_1 < -0x7789ff5f) {
      if (param_1 == -0x7789ff60) {
        return s_one_or_more_surfaces_of_the_dd_o_0060a02c;
      }
      if (param_1 < -0x7789ffa0) {
        if (param_1 == -0x7789ffa1) {
          return s_primary_surface_creation_request_0060a0e4;
        }
        if (param_1 < -0x7ff8fff1) {
          if (param_1 == -0x7ff8fff2) {
            return s_application_out_of_free_memory_0060a154;
          }
          if (param_1 == -0x7fffbfff) {
            return s_operation_is_not_supported_0060a174;
          }
          if (param_1 == -0x7fffbffb) {
            return s_undefined_error_condition_0060a190;
          }
        }
        else if (param_1 == -0x7ff8ffa9) {
          return s_one_or_more_invalid_parameters_0060a134;
        }
      }
      else {
        switch(param_1) {
        case -0x7789ff9c:
          return s_one_or_more_of_the_capability_bi_0060a0b0;
        case -0x7789ff88:
          return s_screen_mode_not_supported_0060a094;
        case -0x7789ff7e:
          return s_pointer_is_not_a_dd_object_0060a078;
        case -0x7789ff6f:
          return s_pixel_format_is_invalid_0060a060;
        }
      }
    }
    else {
      switch(param_1) {
      case -0x7789ff4c:
        return s_hardware_does_not_support_alpha_a_00609fb0;
      case -0x7789ff2c:
        return s_the_setcooperativelevel_must_be_c_00609f64;
      case -0x7789ff1f:
        return s_exclusive_mode_necessary_for_thi_00609f38;
      case -0x7789ff1a:
        return s__hardware__flipping_of_visible_s_00609efc;
      case -0x7789fec0:
        return s_surface_does_not_use_an_8_bit_pa_00609fe0;
      case -0x7789feac:
        return s__hardware__no_hardware_support_f_00609ec0;
      case -0x7789fe98:
        return s_hardware_needed_for_this_operati_00609e80;
      case -0x7789fe84:
        return s_application_out_of_video_memory_00609e60;
      }
    }
  }
  else {
    switch(param_1) {
    case -0x7789fe3e:
      return s_access_to_surface_denied_because_00609acc;
    case -0x7789fde4:
      return s_previous_blit_is_still_in_progre_00609a78;
    case -0x7789fdcf:
      return s_direct_draw_invalid_gui_id_00609cc0;
    case -0x7789fdce:
      return s_direct_draw_object_already_creat_00609e10;
    case -0x7789fdcd:
      return s_hardware_only_dd_objects_not_all_00609c48;
    case -0x7789fdcc:
      return s_application_already_created_a_pr_00609afc;
    case -0x7789fdcb:
      return s_there_is_no_software_emulation_f_00609c0c;
    case -0x7789fdc6:
      return s_dd_is_prevented_from_restoring_s_00609d24;
    case -0x7789fdc5:
      return s_cooperative_level_for_HWND_alrea_00609d80;
    case -0x7789fdc4:
      return s_there_was_no_palette_attached_to_00609ba0;
    case -0x7789fdc3:
      return s_there_is_no_hardware_support_for_00609b64;
    case -0x7789fdbb:
      return s_exclusive_mode_was_already_set_00609df0;
    case -0x7789fdb5:
      return s_surface_was_created_in_different_00609a50;
    case -0x7789fdb4:
      return s_this_surface_was_implicitly_crea_00609cdc;
    case -0x7789fdb3:
      return s_the_surface_being_used_is_not_a_p_00609b2c;
    case -0x7789fdb2:
      return s_display_is_currently_in_an_unsup_00609a9c;
    case -0x7789fdb1:
      return s__hardware__no_mipmap_texture_map_00609bd0;
    case -0x7789fdb0:
      return s_surface_type_incompatible_with_o_00609c94;
    }
  }
  return s_unidentified_error_00609a3c;
}


