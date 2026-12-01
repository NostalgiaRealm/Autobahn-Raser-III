
/* ==== FUN_004f0cd5 @ 004f0cd5 ==== 
 * signature: undefined __stdcall FUN_004f0cd5(int param_1)
 * body: 004f0cd5-004f0cdf
 */

void FUN_004f0cd5(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_button__no_val_0060fa24);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


