
/* ==== FUN_004ebdc0 @ 004ebdc0 ==== 
 * signature: undefined __cdecl FUN_004ebdc0(int param_1)
 * body: 004ebdc0-004ebe05
 */

void __cdecl FUN_004ebdc0(int param_1)

{
  if (DAT_007a60a4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____set_mouse_type__Can_t_c_0060de48);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    DAT_0060ddc0 = param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____set_mouse_type__Unknow_0060de14);
}


