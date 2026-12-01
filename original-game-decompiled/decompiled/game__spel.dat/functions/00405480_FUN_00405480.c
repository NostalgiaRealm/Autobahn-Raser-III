
/* ==== FUN_00405480 @ 00405480 ==== 
 * signature: bool __cdecl FUN_00405480(int param_1)
 * body: 00405480-004054a2;004054a6-004054cb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004054a3-004054a5
 */

bool __cdecl FUN_00405480(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x13)) {
    return *(int *)(*(int *)(&DAT_006297b4 + param_1 * 0x294) +
                   *(int *)(&DAT_006297ac + param_1 * 0x294) * 8) == -1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005e57d8);
}


