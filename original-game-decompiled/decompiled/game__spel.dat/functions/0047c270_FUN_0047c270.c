
/* ==== FUN_0047c270 @ 0047c270 ==== 
 * signature: undefined4 * __thiscall FUN_0047c270(void * this, byte param_1)
 * body: 0047c270-0047c2c3
 */

undefined4 * __thiscall FUN_0047c270(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x18,*(int *)((int)this + -4),FUN_0047aa20);
    if ((param_1 & 1) != 0) {
      FUN_00599079((undefined4 *)((int)this + -4));
    }
    return (undefined4 *)((int)this + -4);
  }
  FUN_0047aa20(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


