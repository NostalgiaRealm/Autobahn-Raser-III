
/* ==== FUN_004ec920 @ 004ec920 ==== 
 * signature: undefined __cdecl FUN_004ec920(int param_1)
 * body: 004ec920-004ec93c;004ec940-004ec95c;004ec960-004ec985;004ec989-004ec9a9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ec93d-004ec93f 004ec95d-004ec95f 004ec986-004ec988
 */

void __cdecl FUN_004ec920(int param_1)

{
  if (DAT_007a60a4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_mouse__Mouse_is_n_0060e48c);
  }
  if (DAT_0060ddc0 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_mouse__You_can_t_c_0060e448);
  }
  if ((DAT_0060ddc0 == 2) && (DAT_007a60ac == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____draw_mouse__No_mouse_a_0060e414);
  }
  if ((DAT_0060dd9c != -1) && (DAT_0060dda0 != -1)) {
    FUN_004ec6d0(param_1);
  }
  return;
}


