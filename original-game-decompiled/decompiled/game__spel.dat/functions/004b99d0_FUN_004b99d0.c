
/* ==== FUN_004b99d0 @ 004b99d0 ==== 
 * signature: LPVOID __thiscall FUN_004b99d0(void * this, byte param_1)
 * body: 004b99d0-004b9a26
 */

LPVOID __thiscall FUN_004b99d0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x178,*(int *)((int)this + -4),FUN_004b8180);
    if ((param_1 & 1) != 0) {
      FUN_00599079((LPVOID)((int)this + -4));
    }
    return (LPVOID)((int)this + -4);
  }
  FUN_004b8180((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


