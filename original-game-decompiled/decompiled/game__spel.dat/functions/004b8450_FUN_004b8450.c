
/* ==== FUN_004b8450 @ 004b8450 ==== 
 * signature: undefined __thiscall FUN_004b8450(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b8450-004b8481;004b8485-004b849f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b8482-004b8484
 */

void __thiscall FUN_004b8450(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(int *)((int)this + 0x74) != 1) && (*(int *)((int)this + 0x7c) != 1)) {
    *(undefined4 *)((int)this + 8) = param_1;
    *(undefined4 *)((int)this + 0xc) = param_2;
    *(undefined4 *)((int)this + 0x10) = param_3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Cannot_set_position_in_c_00605dfc);
}


