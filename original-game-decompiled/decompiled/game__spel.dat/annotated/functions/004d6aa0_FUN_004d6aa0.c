
/* ==== FUN_004d6aa0 @ 004d6aa0 ==== 
 * signature: LPVOID __thiscall FUN_004d6aa0(void * this, byte param_1)
 * body: 004d6aa0-004d6aef
 */

LPVOID __thiscall FUN_004d6aa0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0xb0,*(int *)((int)this + -4),FUN_004d57e0);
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


