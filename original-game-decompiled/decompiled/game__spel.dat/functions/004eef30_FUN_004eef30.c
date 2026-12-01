
/* ==== FUN_004eef30 @ 004eef30 ==== 
 * signature: undefined __stdcall FUN_004eef30(int param_1)
 * body: 004eef30-004eef4c
 */

void FUN_004eef30(int param_1)

{
  if (DAT_007a6554 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_edit_box__edit_0060f364);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_edit_box__no_v_0060f32c);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


