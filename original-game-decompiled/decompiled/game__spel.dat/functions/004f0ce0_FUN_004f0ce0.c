
/* ==== FUN_004f0ce0 @ 004f0ce0 ==== 
 * signature: undefined __cdecl FUN_004f0ce0(int param_1)
 * body: 004f0ce0-004f0cfc
 */

void __cdecl FUN_004f0ce0(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_button__no_val_0060fa24);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


