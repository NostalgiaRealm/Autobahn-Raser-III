
/* ==== FUN_004ac530 @ 004ac530 ==== 
 * signature: undefined __thiscall FUN_004ac530(void * this, int param_1, undefined4 param_2)
 * body: 004ac530-004ac555;004ac566-004ac572
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ac556-004ac565
 */

void __thiscall FUN_004ac530(void *this,int param_1,undefined4 param_2)

{
  if ((-1 < param_1) && (param_1 < 0xc)) {
    *(undefined4 *)((int)this + param_1 * 4 + 0x7c) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_sub_object_inde_0060517c);
}


