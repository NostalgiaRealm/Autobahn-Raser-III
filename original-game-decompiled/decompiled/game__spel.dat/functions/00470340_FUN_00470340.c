
/* ==== FUN_00470340 @ 00470340 ==== 
 * signature: undefined __thiscall FUN_00470340(void * this, undefined4 param_1)
 * body: 00470340-0047038a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0047038b-0047039a
 */

void __thiscall FUN_00470340(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (0 < iVar1) {
    if (iVar1 < 3) {
      FUN_0046fbc0((int)this);
      FUN_0046f6e0(param_1);
      return;
    }
    if (iVar1 == 3) {
      FUN_0046fff0((int)this);
      FUN_0046f6e0(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Illegal_device_selected__005fe154);
}


