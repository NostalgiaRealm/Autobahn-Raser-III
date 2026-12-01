
/* ==== FUN_004ef4e8 @ 004ef4e8 ==== 
 * signature: undefined __stdcall FUN_004ef4e8(int param_1)
 * body: 004ef4e8-004ef4ef
 */

void FUN_004ef4e8(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_radiobutton__n_0060f52c);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


