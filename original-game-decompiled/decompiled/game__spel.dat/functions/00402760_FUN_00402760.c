
/* ==== FUN_00402760 @ 00402760 ==== 
 * signature: char * __cdecl FUN_00402760(undefined4 param_1)
 * body: 00402760-004027ed
 */

char * __cdecl FUN_00402760(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return s_AI_STAGE_REVERSE_005e45b8;
  case 1:
    return s_AI_STAGE_BRAKE_005e45cc;
  case 2:
    return s_AI_STAGE_PAUSE_005e45dc;
  case 3:
    return s_AI_STAGE_FORWARD_005e45ec;
  case 4:
    return s_AI_STAGE_FRONTAL_CHASE_005e4600;
  case 5:
    return s_AI_STAGE_FRONTAL_STAYINLANE_005e4618;
  case 6:
    return s_AI_STAGE_FRONTAL_SLOWDOWN_005e4634;
  case 7:
    return s_AI_STAGE_FRONTAL_HANDBRAKE_005e4650;
  case 8:
    return s_AI_STAGE_FRONTAL_PAUSE_005e466c;
  case 9:
    return s_AI_STAGE_REAR_STAYINLANE_005e4684;
  case 10:
    return s_AI_STAGE_REAR_BASH_005e46a0;
  case 0xb:
    return s_AI_STAGE_SIDEWAYS_CHASE_005e46b4;
  case 0xc:
    return s_AI_STAGE_SIDEWAYS_MEGAPHONE_005e46cc;
  case 0xd:
    return s_AI_STAGE_SIDEWAYS_BASH_005e46e8;
  case 0xe:
    return s_AI_STAGE_SIDEWAYS_PAUSE_005e4700;
  case 0xf:
    return s_AI_STAGE_BREAKFREE_FORWARD_005e4718;
  case 0x10:
    return s_AI_STAGE_BREAKFREE_REVERSE_005e4734;
  case 0x11:
    return s_AI_STAGE_BREAKFREE_STOP_005e4750;
  case 0x12:
    return s_AI_STAGE_BASH_BASH_005e4768;
  case 0x13:
    return s_AI_STAGE_BASH_PAUSE_005e477c;
  default:
    return &DAT_005e4790;
  }
}


