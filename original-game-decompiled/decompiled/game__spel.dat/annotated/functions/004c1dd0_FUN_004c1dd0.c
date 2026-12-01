
/* ==== FUN_004c1dd0 @ 004c1dd0 ==== 
 * signature: LPVOID __thiscall FUN_004c1dd0(void * this, byte param_1)
 * body: 004c1dd0-004c1e26
 */

LPVOID __thiscall FUN_004c1dd0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0xa9,*(int *)((int)this + -4),FUN_004c0ee0);
    if ((param_1 & 1) != 0) {
      FUN_00599079((LPVOID)((int)this + -4));
    }
    return (LPVOID)((int)this + -4);
  }
  FUN_004c0ee0();
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


