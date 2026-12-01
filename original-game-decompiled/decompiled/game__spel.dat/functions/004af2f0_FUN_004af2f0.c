
/* ==== FUN_004af2f0 @ 004af2f0 ==== 
 * signature: LPVOID __thiscall FUN_004af2f0(void * this, byte param_1)
 * body: 004af2f0-004af346
 */

LPVOID __thiscall FUN_004af2f0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0xf0,*(int *)((int)this + -4),FUN_004ab970);
    if ((param_1 & 1) != 0) {
      FUN_00599079((LPVOID)((int)this + -4));
    }
    return (LPVOID)((int)this + -4);
  }
  FUN_004ab970((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


