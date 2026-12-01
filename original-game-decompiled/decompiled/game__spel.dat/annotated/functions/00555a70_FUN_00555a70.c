
/* ==== FUN_00555a70 @ 00555a70 ==== 
 * signature: LPVOID __thiscall FUN_00555a70(void * this, byte param_1)
 * body: 00555a70-00555ac3
 */

LPVOID __thiscall FUN_00555a70(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x30,*(int *)((int)this + -4),thunk_FUN_00559540);
    if ((param_1 & 1) != 0) {
      FUN_00599079((LPVOID)((int)this + -4));
    }
    return (LPVOID)((int)this + -4);
  }
  thunk_FUN_00559540((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


