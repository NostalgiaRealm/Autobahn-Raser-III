
/* ==== FUN_004054d0 @ 004054d0 ==== 
 * signature: bool __cdecl FUN_004054d0(int param_1)
 * body: 004054d0-004054f2;004054f6-00405542
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004054f3-004054f5
 */

bool __cdecl FUN_004054d0(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar1 = FUN_004aaeb0(*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00),
                         *(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00));
    return 0x1e < iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005e5820);
}


