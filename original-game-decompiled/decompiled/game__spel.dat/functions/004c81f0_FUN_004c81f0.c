
/* ==== FUN_004c81f0 @ 004c81f0 ==== 
 * signature: LPVOID __thiscall FUN_004c81f0(void * this, byte param_1)
 * body: 004c81f0-004c8243
 */

LPVOID __thiscall FUN_004c81f0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x48,*(int *)((int)this + -4),FUN_004c6910);
    if ((param_1 & 1) != 0) {
      FUN_00599079((LPVOID)((int)this + -4));
    }
    return (LPVOID)((int)this + -4);
  }
  FUN_004c6910((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


