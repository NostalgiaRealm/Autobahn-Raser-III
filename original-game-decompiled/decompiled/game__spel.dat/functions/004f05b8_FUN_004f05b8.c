
/* ==== FUN_004f05b8 @ 004f05b8 ==== 
 * signature: undefined4 __cdecl FUN_004f05b8(int param_1)
 * body: 004f05b8-004f0617
 */

undefined4 __cdecl FUN_004f05b8(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = FUN_004ed620();
    if (param_1 <= iVar1) {
      iVar1 = FUN_004ed690(param_1);
      if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____get_togglebutton_toggl_0060f830);
      }
      iVar1 = FUN_004ed920(param_1);
      return *(undefined4 *)(iVar1 + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____get_togglebutton_toggl_0060f87c);
}


