
/* ==== FUN_004f06b0 @ 004f06b0 ==== 
 * signature: undefined __cdecl FUN_004f06b0(int param_1)
 * body: 004f06b0-004f06cc
 */

void __cdecl FUN_004f06b0(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_togglebutton__n_0060f974);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


