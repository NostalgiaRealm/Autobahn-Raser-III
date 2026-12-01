
/* ==== FUN_004b8870 @ 004b8870 ==== 
 * signature: undefined __thiscall FUN_004b8870(void * this, undefined4 * param_1)
 * body: 004b8870-004b889b;004b889f-004b88be
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b889c-004b889e
 */

void __thiscall FUN_004b8870(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Cannot_get_target_lock_o_00606358);
  }
  *param_1 = *(undefined4 *)((int)this + 0xcc);
  param_1[1] = *(undefined4 *)((int)this + 0xd0);
  param_1[2] = *(undefined4 *)((int)this + 0xd4);
  return;
}


