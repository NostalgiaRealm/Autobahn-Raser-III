
/* ==== FUN_004e9b80 @ 004e9b80 ==== 
 * signature: char * __cdecl FUN_004e9b80(int param_1)
 * body: 004e9b80-004e9bd6
 */

char * __cdecl FUN_004e9b80(int param_1)

{
  if (param_1 < 0xb) {
    if (param_1 == 10) {
      return s_one_or_more_flags_are_invalid_0060d388;
    }
    if (param_1 == 2) {
      return s_invalid_mixer_devive_id__mixerob_0060d3a8;
    }
    if (param_1 == 5) {
      return s_invalid_mixer_object_handle_0060d3cc;
    }
    if (param_1 == 6) {
      return s_no_driver_available_for_this_mix_0060d3e8;
    }
  }
  else {
    if (param_1 == 0xb) {
      return s_Pone_or_more_parameters_are_inva_0060d307 + 1;
    }
    if (param_1 == 0x400) {
      return s_invalid_audio_line_0060d32c;
    }
    if (param_1 == 0x401) {
      return s_the_control_reference_is_invalid_0060d340;
    }
  }
  return s_unknown_error_or_warning_by_Win9_0060d364;
}


