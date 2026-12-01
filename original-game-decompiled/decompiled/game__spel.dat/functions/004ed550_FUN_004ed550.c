
/* ==== FUN_004ed550 @ 004ed550 ==== 
 * signature: int __cdecl FUN_004ed550(int param_1, int param_2)
 * body: 004ed550-004ed577;004ed57b-004ed5af
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed578-004ed57a
 */

int __cdecl FUN_004ed550(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 <= DAT_007a6104)) {
    if ((param_1 != 0) && (0 < param_1)) {
      iVar2 = DAT_007a6108 + 8 + param_1 * 0x1c;
      do {
        piVar1 = (int *)(iVar2 + -0x1c);
        iVar2 = iVar2 + -0x1c;
        param_1 = param_1 + -1;
        if (*piVar1 == param_2) {
          return param_1;
        }
      } while (0 < param_1);
    }
    return -1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____get_previous_control_i_0060eb1c);
}


