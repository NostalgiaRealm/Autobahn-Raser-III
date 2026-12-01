
/* ==== FUN_004055e0 @ 004055e0 ==== 
 * signature: bool __cdecl FUN_004055e0(int param_1)
 * body: 004055e0-00405603;00405607-0040565a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405604-00405606
 */

bool __cdecl FUN_004055e0(int param_1)

{
  uint uVar1;
  
  if ((5 < param_1) && (param_1 < 0x13)) {
    uVar1 = FUN_00407d70(*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00),
                         *(int *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0x34 +
                                 DAT_00770c00));
    return 0x32 < (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____FSM_object_index___d__d_005e58c0);
}


