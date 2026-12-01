
/* ==== FUN_0042b0b0 @ 0042b0b0 ==== 
 * signature: undefined __thiscall FUN_0042b0b0(void * this, int param_1, int * param_2)
 * body: 0042b0b0-0042b0d6;0042b0da-0042b0ee
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042b0d7-0042b0d9
 */

void __thiscall FUN_0042b0b0(void *this,int param_1,int *param_2)

{
  if ((-1 < param_1) && (param_1 < 100)) {
    FUN_0042ad90((void *)((int)this + param_1 * 0x24),param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Maximum_connected_object_005eca50);
}


