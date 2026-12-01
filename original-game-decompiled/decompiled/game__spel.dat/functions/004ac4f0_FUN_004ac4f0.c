
/* ==== FUN_004ac4f0 @ 004ac4f0 ==== 
 * signature: undefined4 __thiscall FUN_004ac4f0(void * this, int param_1)
 * body: 004ac4f0-004ac514;004ac518-004ac520
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ac515-004ac517
 */

undefined4 __thiscall FUN_004ac4f0(void *this,int param_1)

{
  if (*(int *)((int)this + 0xac) <= param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Sub_object_not_yet_init_0060514c);
  }
  return *(undefined4 *)((int)this + param_1 * 4 + 0x7c);
}


