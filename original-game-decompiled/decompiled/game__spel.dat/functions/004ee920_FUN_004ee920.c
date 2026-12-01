
/* ==== FUN_004ee920 @ 004ee920 ==== 
 * signature: undefined __cdecl FUN_004ee920(int param_1)
 * body: 004ee920-004ee93f
 */

void __cdecl FUN_004ee920(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_ownedit_box__n_0060f0b8);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


