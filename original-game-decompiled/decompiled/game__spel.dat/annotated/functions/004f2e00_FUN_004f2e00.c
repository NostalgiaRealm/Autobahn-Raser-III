
/* ==== FUN_004f2e00 @ 004f2e00 ==== 
 * signature: undefined4 * __thiscall FUN_004f2e00(void * this, byte param_1)
 * body: 004f2e00-004f2e2c
 */

undefined4 * __thiscall FUN_004f2e00(void *this,byte param_1)

{
  FUN_004f2020((int)this);
  FUN_004f1f50(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079((undefined4 *)((int)this + -0x5c));
  }
  return (undefined4 *)((int)this + -0x5c);
}


