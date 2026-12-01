
/* ==== FUN_004451e0 @ 004451e0 ==== 
 * signature: undefined __cdecl FUN_004451e0(int param_1, int param_2)
 * body: 004451e0-0044525b;0044525f-004452b6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044525c-0044525e
 */

void __cdecl FUN_004451e0(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_007566bc != 0) {
    if (3 < param_2) {
      if (DAT_00748434 < 4) {
        iVar1 = FUN_00444c00();
        if (iVar1 == -1) {
          DAT_00748434 = 3;
          return;
        }
        FUN_00445040(iVar1,param_1,param_2);
        DAT_00748434 = param_2;
        DAT_005f3160 = iVar1;
        return;
      }
      if (DAT_005f3160 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s___d__No_current_skidmark__005f322c);
      }
      iVar1 = FUN_00444ba0(DAT_005f3160);
      if (*(int *)(&DAT_0072a7f4 + iVar1 * 0x1910) == 0) {
        DAT_005f3160 = 0xffffffff;
        DAT_00748434 = 3;
        return;
      }
      FUN_00445120(DAT_005f3160,param_1,param_2);
    }
    DAT_00748434 = param_2;
  }
  return;
}


