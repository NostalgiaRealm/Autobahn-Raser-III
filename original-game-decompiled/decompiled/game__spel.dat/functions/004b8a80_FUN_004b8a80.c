
/* ==== FUN_004b8a80 @ 004b8a80 ==== 
 * signature: undefined __thiscall FUN_004b8a80(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b8a80-004b8aab;004b8aaf-004b8acc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b8aac-004b8aae
 */

void __thiscall FUN_004b8a80(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)((int)this + 0x7c) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Cannot_set_follow_offse_006065f0);
  }
  *(undefined4 *)((int)this + 0xdc) = param_1;
  *(undefined4 *)((int)this + 0xe0) = param_2;
  *(undefined4 *)((int)this + 0xe4) = param_3;
  return;
}


