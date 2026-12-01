
/* ==== FUN_00494b10 @ 00494b10 ==== 
 * signature: undefined __thiscall FUN_00494b10(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00494b10-00494b2a;00494b2e-00494b53
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00494b2b-00494b2d
 */

void __thiscall FUN_00494b10(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)((int)this + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Element_not_initted_yet__00602450);
  }
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  *(undefined4 *)((int)this + 0x20) = param_3;
  FUN_0047c560(*(void **)((int)this + 4),(undefined4 *)((int)this + 0x18));
  return;
}


