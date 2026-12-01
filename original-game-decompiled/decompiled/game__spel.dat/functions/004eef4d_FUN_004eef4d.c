
/* ==== FUN_004eef4d @ 004eef4d ==== 
 * signature: undefined __stdcall FUN_004eef4d(void)
 * body: 004eef4d-004eef6f
 */

void FUN_004eef4d(void)

{
  int in_stack_00000010;
  
  if (*(int *)(in_stack_00000010 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_edit_box__no_v_0060f32c);
  }
  DestroyWindow(*(HWND *)(in_stack_00000010 + 0x18));
  return;
}


