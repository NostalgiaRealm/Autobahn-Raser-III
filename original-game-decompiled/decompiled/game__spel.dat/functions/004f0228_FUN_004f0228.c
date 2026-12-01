
/* ==== FUN_004f0228 @ 004f0228 ==== 
 * signature: undefined __stdcall FUN_004f0228(int param_1)
 * body: 004f0228-004f022f
 */

void FUN_004f0228(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____destroy_areabutton__no_0060f710);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


