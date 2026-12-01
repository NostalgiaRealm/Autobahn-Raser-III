
/* ==== FUN_004b8620 @ 004b8620 ==== 
 * signature: undefined __thiscall FUN_004b8620(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b8620-004b864b;004b864f-004b866c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b864c-004b864e
 */

void __thiscall FUN_004b8620(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)((int)this + 0x6c) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Cannot_set_position_dam_006060b8);
  }
  *(undefined4 *)((int)this + 0x88) = param_1;
  *(undefined4 *)((int)this + 0x8c) = param_2;
  *(undefined4 *)((int)this + 0x90) = param_3;
  return;
}


