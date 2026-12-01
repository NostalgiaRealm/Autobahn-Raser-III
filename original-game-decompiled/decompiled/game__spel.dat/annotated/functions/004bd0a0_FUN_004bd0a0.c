
/* ==== FUN_004bd0a0 @ 004bd0a0 ==== 
 * signature: LPVOID __thiscall FUN_004bd0a0(void * this, byte param_1)
 * body: 004bd0a0-004bd0ec
 */

LPVOID __thiscall FUN_004bd0a0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x60,*(int *)((int)this + -4),FUN_004bcdc0);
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


