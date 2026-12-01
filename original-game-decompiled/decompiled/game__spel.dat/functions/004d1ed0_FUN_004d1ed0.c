
/* ==== FUN_004d1ed0 @ 004d1ed0 ==== 
 * signature: undefined __thiscall FUN_004d1ed0(void * this, int param_1, undefined2 param_2)
 * body: 004d1ed0-004d1eeb;004d1eef-004d1f14;004d1f2c-004d1f3f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d1eec-004d1eee 004d1f15-004d1f2b
 */

void __thiscall FUN_004d1ed0(void *this,int param_1,undefined2 param_2)

{
  if (*(int *)((int)this + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____mesh_has_not_been_initi_006082f8);
  }
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x94))) {
    *(undefined2 *)(*(int *)((int)this + 0x90) + param_1 * 2) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____getting_index____d___is_00608160);
}


