
/* ==== FUN_004b8670 @ 004b8670 ==== 
 * signature: undefined __thiscall FUN_004b8670(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b8670-004b869b;004b869f-004b86bc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b869c-004b869e
 */

void __thiscall FUN_004b8670(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)((int)this + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Cannot_set_dampening_fa_00606164);
  }
  *(undefined4 *)((int)this + 0x94) = param_1;
  *(undefined4 *)((int)this + 0x98) = param_2;
  *(undefined4 *)((int)this + 0x9c) = param_3;
  return;
}


