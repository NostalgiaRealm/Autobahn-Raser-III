
/* ==== FUN_004c5550 @ 004c5550 ==== 
 * signature: undefined __cdecl FUN_004c5550(float param_1)
 * body: 004c5550-004c5597;004c55a9-004c55b5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c5598-004c55a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004c5550(float param_1)

{
  if ((1.0 < param_1) && (param_1 <= 256.0)) {
    _DAT_00607290 = param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_texture_partion_006072fc);
}


