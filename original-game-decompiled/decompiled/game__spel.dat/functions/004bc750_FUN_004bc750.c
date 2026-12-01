
/* ==== FUN_004bc750 @ 004bc750 ==== 
 * signature: LPVOID __thiscall FUN_004bc750(void * this, byte param_1)
 * body: 004bc750-004bc79f
 */

LPVOID __thiscall FUN_004bc750(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x8c,*(int *)((int)this + -4),FUN_004bc4c0);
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


