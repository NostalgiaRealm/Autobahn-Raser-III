
/* ==== this @ 004dda90 ==== 
 * signature: char * __cdecl this(int param_1)
 * body: 004dda90-004ddb1c
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string 'invalid parameters passed to this function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c65b0 by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string 'invalid parameters passed to this function'; string re-checked in Autobahn strings.csv
   references 2026-12-01; carried over from A2 Racer 4 0x004c65b0 by function start, exact] */

char * __cdecl this(int param_1)

{
  if (param_1 < -0x7787ffcd) {
    if (param_1 == -0x7787ffce) {
      return s_this_function_is_not_valid_for_t_0060afc8;
    }
    if (param_1 < -0x7ff8fff1) {
      if (param_1 == -0x7ff8fff2) {
        return s_not_enough_memory_free_for_the_d_0060b084;
      }
      if (param_1 == -0x7fffbfff) {
        return s_this_function_is_not_supported_a_0060b0bc;
      }
      if (param_1 == -0x7ffbfef0) {
        return s_object_doesn_t_support_aggregati_0060b0e8;
      }
    }
    else {
      if (param_1 == -0x7ff8ffa9) {
        return s_invalid_parameters_passed_to_thi_0060b008;
      }
      if (param_1 == -0x7787fff6) {
        return s_request_failed_because_resources_0060b034;
      }
    }
  }
  else {
    switch(param_1) {
    case -0x7787ffba:
      return s_caller_doesn_t_have_the_priority_0060af3c;
    case -0x7787ff9c:
      return s_specified_format_is_not_supporte_0060afa4;
    case -0x7787ff88:
      return s_no_sound_driver_is_installed_ava_0060af7c;
    case -0x7787ff56:
      return s_unitialized_error___call_the_ini_0060af04;
    }
  }
  return s_error_unidentified_0060aef0;
}


