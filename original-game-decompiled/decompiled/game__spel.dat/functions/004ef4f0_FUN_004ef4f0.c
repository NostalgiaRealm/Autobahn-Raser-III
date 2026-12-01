
/* ==== FUN_004ef4f0 @ 004ef4f0 ==== 
 * signature: undefined __cdecl FUN_004ef4f0(int param_1)
 * body: 004ef4f0-004ef50c
 */

void __cdecl FUN_004ef4f0(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_radiobutton__n_0060f52c);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


