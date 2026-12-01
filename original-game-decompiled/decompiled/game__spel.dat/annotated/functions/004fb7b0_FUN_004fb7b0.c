
/* ==== FUN_004fb7b0 @ 004fb7b0 ==== 
 * signature: undefined4 * __thiscall FUN_004fb7b0(void * this, byte param_1)
 * body: 004fb7b0-004fb7dc
 */

undefined4 * __thiscall FUN_004fb7b0(void *this,byte param_1)

{
  FUN_004fb7e0((int)this);
  FUN_004f1f50(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079((undefined4 *)((int)this + -0x58));
  }
  return (undefined4 *)((int)this + -0x58);
}


