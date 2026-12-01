
/* ==== FUN_004b87c0 @ 004b87c0 ==== 
 * signature: undefined __thiscall FUN_004b87c0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b87c0-004b87eb;004b87ef-004b880c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b87ec-004b87ee
 */

void __thiscall FUN_004b87c0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)((int)this + 0x74) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Cannot_set_position_loc_006062b0);
  }
  *(undefined4 *)((int)this + 0xbc) = param_1;
  *(undefined4 *)((int)this + 0xc0) = param_2;
  *(undefined4 *)((int)this + 0xc4) = param_3;
  return;
}


