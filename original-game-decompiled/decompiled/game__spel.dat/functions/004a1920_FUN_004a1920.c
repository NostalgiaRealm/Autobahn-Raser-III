
/* ==== FUN_004a1920 @ 004a1920 ==== 
 * signature: undefined4 * __thiscall FUN_004a1920(void * this, byte param_1)
 * body: 004a1920-004a1973
 */

undefined4 * __thiscall FUN_004a1920(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x38,*(int *)((int)this + -4),FUN_004a1fa0);
    if ((param_1 & 1) != 0) {
      FUN_00599079((undefined4 *)((int)this + -4));
    }
    return (undefined4 *)((int)this + -4);
  }
  FUN_004a1fa0(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


