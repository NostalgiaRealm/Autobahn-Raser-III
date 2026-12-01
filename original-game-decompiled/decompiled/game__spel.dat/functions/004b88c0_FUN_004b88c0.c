
/* ==== FUN_004b88c0 @ 004b88c0 ==== 
 * signature: undefined __thiscall FUN_004b88c0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b88c0-004b88eb;004b88ef-004b890c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b88ec-004b88ee
 */

void __thiscall FUN_004b88c0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)((int)this + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Cannot_set_target_lock_o_00606400);
  }
  *(undefined4 *)((int)this + 0xcc) = param_1;
  *(undefined4 *)((int)this + 0xd0) = param_2;
  *(undefined4 *)((int)this + 0xd4) = param_3;
  return;
}


