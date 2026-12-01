
/* ==== FUN_004b00f0 @ 004b00f0 ==== 
 * signature: LPVOID __thiscall FUN_004b00f0(void * this, byte param_1)
 * body: 004b00f0-004b013c
 */

LPVOID __thiscall FUN_004b00f0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x50,*(int *)((int)this + -4),FUN_004afdf0);
    if ((param_1 & 1) != 0) {
      FUN_00599079((LPVOID)((int)this + -4));
    }
    return (LPVOID)((int)this + -4);
  }
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


