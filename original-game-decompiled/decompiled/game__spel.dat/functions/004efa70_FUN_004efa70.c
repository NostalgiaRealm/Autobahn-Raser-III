
/* ==== FUN_004efa70 @ 004efa70 ==== 
 * signature: undefined __cdecl FUN_004efa70(int param_1)
 * body: 004efa70-004efa8c
 */

void __cdecl FUN_004efa70(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_animbutton__no_0060f648);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


