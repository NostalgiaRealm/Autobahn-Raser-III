
/* ==== FUN_004ec9b0 @ 004ec9b0 ==== 
 * signature: undefined __cdecl FUN_004ec9b0(int param_1)
 * body: 004ec9b0-004ec9cc;004ec9d0-004ec9ec;004ec9f0-004eca15;004eca19-004eca5c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ec9cd-004ec9cf 004ec9ed-004ec9ef 004eca16-004eca18
 */

void __cdecl FUN_004ec9b0(int param_1)

{
  int iVar1;
  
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
  iVar1 = *(int *)(*(int *)(DAT_0079b7cc + 8 + DAT_0060ddb8 * 0xc) + 4 + DAT_0060ddbc * 8);
  FUN_004ec450(param_1);
  FUN_004e2300(param_1,iVar1,DAT_007a609c,DAT_007a60a0,3);
  return;
}


