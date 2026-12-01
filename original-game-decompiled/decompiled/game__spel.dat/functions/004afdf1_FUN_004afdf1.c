
/* ==== FUN_004afdf1 @ 004afdf1 ==== 
 * signature: undefined4 __thiscall FUN_004afdf1(void * this, int param_1)
 * body: 004afdf1-004afdff
 */

undefined4 __thiscall FUN_004afdf1(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < 0xb)) {
    return *(undefined4 *)((int)this + param_1 * 4 + 0x28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____obstacle___d__waypoint_o_00605780);
}


