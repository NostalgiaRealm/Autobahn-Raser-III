
/* ==== FUN_004ee916 @ 004ee916 ==== 
 * signature: undefined __stdcall FUN_004ee916(int param_1)
 * body: 004ee916-004ee91f
 */

void FUN_004ee916(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_ownedit_box__n_0060f0b8);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


