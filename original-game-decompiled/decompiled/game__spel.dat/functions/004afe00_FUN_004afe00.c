
/* ==== FUN_004afe00 @ 004afe00 ==== 
 * signature: undefined4 __thiscall FUN_004afe00(void * this, int param_1)
 * body: 004afe00-004afe27;004afe2b-004afe33
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004afe28-004afe2a
 */

undefined4 __thiscall FUN_004afe00(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < 0xb)) {
    return *(undefined4 *)((int)this + param_1 * 4 + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____obstacle___d__waypoint_o_00605780);
}


