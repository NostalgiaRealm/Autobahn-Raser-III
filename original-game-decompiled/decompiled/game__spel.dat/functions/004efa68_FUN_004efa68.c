
/* ==== FUN_004efa68 @ 004efa68 ==== 
 * signature: undefined __stdcall FUN_004efa68(int param_1)
 * body: 004efa68-004efa6f
 */

void FUN_004efa68(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_animbutton__no_0060f648);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


