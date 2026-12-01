
/* ==== FUN_004d53a0 @ 004d53a0 ==== 
 * signature: undefined4 __thiscall FUN_004d53a0(void * this, int param_1)
 * body: 004d53a0-004d53be;004d53c2-004d53e7;004d53f5-004d53fe
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d53bf-004d53c1 004d53e8-004d53f4
 */

undefined4 __thiscall FUN_004d53a0(void *this,int param_1)

{
  if (*(int *)((int)this + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____this_string_has_not_bee_00608e68);
  }
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 8))) {
    return CONCAT31((int3)((uint)*(int *)((int)this + 4) >> 8),
                    *(undefined1 *)(*(int *)this + param_1));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_bounds_error__d___00608e3c);
}


