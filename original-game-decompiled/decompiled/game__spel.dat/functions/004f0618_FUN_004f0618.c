
/* ==== FUN_004f0618 @ 004f0618 ==== 
 * signature: undefined __stdcall FUN_004f0618(int param_1, int param_2)
 * body: 004f0618-004f061f
 */

void FUN_004f0618(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_1) {
    iVar1 = FUN_004ed620();
    if (param_1 <= iVar1) {
      iVar1 = FUN_004ed690(param_1);
      if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____get_togglebutton_toggl_0060f830);
      }
      piVar2 = (int *)FUN_004ed920(param_1);
      if (*(int *)(DAT_0079b7cc + *piVar2 * 0xc) / 2 < param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____set_togglebutton_toggl_0060f8e0);
      }
      piVar2[4] = param_2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____set_togglebutton_toggl_0060f92c);
}


