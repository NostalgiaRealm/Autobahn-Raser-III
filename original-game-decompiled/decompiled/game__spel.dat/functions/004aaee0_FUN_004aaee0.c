
/* ==== FUN_004aaee0 @ 004aaee0 ==== 
 * signature: int __cdecl FUN_004aaee0(int param_1, int param_2, int param_3)
 * body: 004aaee0-004aaf02;004aaf06-004aaf78
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aaf03-004aaf05
 */

int __cdecl FUN_004aaee0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 < 0) || (1 < param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Illegal_side___d_00604de8);
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_2 == 0) {
    iVar1 = *(int *)(DAT_00770cb0 + 0xf4 + *(int *)(DAT_00770004 + param_1 * 4) * 0x994);
    if (iVar1 <= param_3) {
      param_3 = iVar1 + -1;
    }
  }
  else if ((param_2 == 1) &&
          (iVar1 = *(int *)(DAT_00770cb0 + 0xf8 + *(int *)(DAT_00770004 + param_1 * 4) * 0x994),
          iVar1 <= param_3)) {
    return iVar1 + -1;
  }
  return param_3;
}


