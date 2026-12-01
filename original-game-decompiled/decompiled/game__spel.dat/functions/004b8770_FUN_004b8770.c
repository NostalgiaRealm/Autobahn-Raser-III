
/* ==== FUN_004b8770 @ 004b8770 ==== 
 * signature: undefined __thiscall FUN_004b8770(void * this, undefined4 * param_1)
 * body: 004b8770-004b879b;004b879f-004b87be
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b879c-004b879e
 */

void __thiscall FUN_004b8770(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 0x74) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Cannot_get_position_loc_00606208);
  }
  *param_1 = *(undefined4 *)((int)this + 0xbc);
  param_1[1] = *(undefined4 *)((int)this + 0xc0);
  param_1[2] = *(undefined4 *)((int)this + 0xc4);
  return;
}


