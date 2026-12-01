
/* ==== FUN_004eb991 @ 004eb991 ==== 
 * signature: undefined __stdcall FUN_004eb991(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004eb991-004eb9cf
 */

void FUN_004eb991(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((0 < param_1) && (param_1 < 3)) {
    switch(param_2) {
    case 0:
      *(undefined4 *)(&DAT_007a5f8c + param_1 * 0x5c) = param_3;
      return;
    case 1:
      *(undefined4 *)(&DAT_007a5f94 + param_1 * 0x5c) = param_3;
      return;
    case 2:
      *(undefined4 *)(&DAT_007a5f9c + param_1 * 0x5c) = param_3;
      return;
    case 3:
      *(undefined4 *)(&DAT_007a5fa4 + param_1 * 0x5c) = param_3;
      return;
    case 4:
      *(undefined4 *)(&DAT_007a5fac + param_1 * 0x5c) = param_3;
      return;
    case 5:
      *(undefined4 *)(&DAT_007a5fb4 + param_1 * 0x5c) = param_3;
      return;
    case 6:
      *(undefined4 *)(&DAT_007a5fbc + param_1 * 0x5c) = param_3;
      return;
    case 7:
      *(undefined4 *)(&DAT_007a5fc4 + param_1 * 0x5c) = param_3;
      return;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__set_joystick_keys__invalid_joys_0060dcac);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__set_joystick_keys__invalid_joys_0060dce4);
}


