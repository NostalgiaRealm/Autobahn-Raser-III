
/* ==== FUN_0042b250 @ 0042b250 ==== 
 * signature: undefined __thiscall FUN_0042b250(void * this, int param_1)
 * body: 0042b250-0042b276;0042b27a-0042b289
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042b277-0042b279
 */

void __thiscall FUN_0042b250(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < 100)) {
    FUN_0042afb0((int)((int)this + param_1 * 0x24));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Maximum_connected_object_005ecc60);
}


