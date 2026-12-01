
/* ==== FUN_004d68c0 @ 004d68c0 ==== 
 * signature: undefined __cdecl FUN_004d68c0(undefined4 param_1)
 * body: 004d68c0-004d693e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d693f-004d6940
 */

void __cdecl FUN_004d68c0(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    DAT_007965de = DAT_007965ce;
    FUN_004d9360((byte *)s_TXF_4BPP_RAMP_selected____d_006091c4);
    return;
  case 2:
    DAT_007965de = DAT_007965d2;
    FUN_004d9360((byte *)s_TXF_8BPP_RAMP_selected____d_006091a4);
    return;
  case 3:
    DAT_007965de = DAT_007965da;
    FUN_004d9360((byte *)s_TXF_16BPP_RGB_selected____d_00609184);
    return;
  case 4:
    DAT_007965de = DAT_007965d6;
    FUN_004d9360((byte *)s_TXF_16BPP_ALPHA_selected____d_00609164);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_texture_format_t_0060913c);
  }
}


