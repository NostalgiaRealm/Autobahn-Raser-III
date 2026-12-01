
/* ==== FUN_004ecf90 @ 004ecf90 ==== 
 * signature: undefined __cdecl FUN_004ecf90(int param_1)
 * body: 004ecf90-004ed008
 */

void __cdecl FUN_004ecf90(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_007a6108) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_007a6104)) {
    if (DAT_007a6108 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____focus_control__No_acti_0060e848);
    }
    SetFocus(*(HWND *)(param_1 * 0x1c + 0x18 + DAT_007a6108));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____focus_control__control_0060e874);
}


