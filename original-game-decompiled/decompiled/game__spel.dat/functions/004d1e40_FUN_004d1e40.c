
/* ==== FUN_004d1e40 @ 004d1e40 ==== 
 * signature: LPVOID __thiscall FUN_004d1e40(void * this, byte param_1)
 * body: 004d1e40-004d1e96
 */

LPVOID __thiscall FUN_004d1e40(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0xac,*(int *)((int)this + -4),FUN_004ced20);
    if ((param_1 & 1) != 0) {
      FUN_00599079((LPVOID)((int)this + -4));
    }
    return (LPVOID)((int)this + -4);
  }
  FUN_004ced20((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


