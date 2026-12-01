
/* ==== FUN_004f0620 @ 004f0620 ==== 
 * signature: undefined __cdecl FUN_004f0620(int param_1, int param_2)
 * body: 004f0620-004f0644;004f0648-004f0667;004f066b-004f06a2;004f06a6-004f06ab
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004f0645-004f0647 004f0668-004f066a 004f06a3-004f06a5
 */

void __cdecl FUN_004f0620(int param_1,int param_2)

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


