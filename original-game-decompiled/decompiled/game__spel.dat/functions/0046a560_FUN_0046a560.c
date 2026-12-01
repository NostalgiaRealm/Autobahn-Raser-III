
/* ==== FUN_0046a560 @ 0046a560 ==== 
 * signature: int * __thiscall FUN_0046a560(void * this, byte param_1)
 * body: 0046a560-0046a5b3
 */

int * __thiscall FUN_0046a560(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x10,*(int *)((int)this + -4),FUN_00469c10);
    if ((param_1 & 1) != 0) {
      FUN_00599079((int *)((int)this + -4));
    }
    return (int *)((int)this + -4);
  }
  FUN_00469c10(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


