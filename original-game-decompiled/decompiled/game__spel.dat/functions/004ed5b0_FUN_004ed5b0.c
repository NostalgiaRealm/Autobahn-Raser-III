
/* ==== FUN_004ed5b0 @ 004ed5b0 ==== 
 * signature: int __cdecl FUN_004ed5b0(int param_1, int param_2)
 * body: 004ed5b0-004ed5d9;004ed5e5-004ed619
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed5da-004ed5e4
 */

int __cdecl FUN_004ed5b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 <= DAT_007a6104)) {
    if ((param_1 != DAT_007a6104) && (param_1 < DAT_007a6104)) {
      iVar2 = DAT_007a6108 + 8 + param_1 * 0x1c;
      do {
        piVar1 = (int *)(iVar2 + 0x1c);
        iVar2 = iVar2 + 0x1c;
        param_1 = param_1 + 1;
        if (*piVar1 == param_2) {
          return param_1;
        }
      } while (param_1 < DAT_007a6104);
    }
    return -1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____get_next_control_index_0060eb74);
}


