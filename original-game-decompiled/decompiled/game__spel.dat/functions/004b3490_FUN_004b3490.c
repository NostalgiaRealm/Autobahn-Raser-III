
/* ==== FUN_004b3490 @ 004b3490 ==== 
 * signature: LPVOID __thiscall FUN_004b3490(void * this, byte param_1)
 * body: 004b3490-004b34e6
 */

LPVOID __thiscall FUN_004b3490(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x994,*(int *)((int)this + -4),FUN_004b0510);
    if ((param_1 & 1) != 0) {
      FUN_00599079((LPVOID)((int)this + -4));
    }
    return (LPVOID)((int)this + -4);
  }
  FUN_004b0510((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


