
/* ==== FUN_004f1a90 @ 004f1a90 ==== 
 * signature: undefined4 * __thiscall FUN_004f1a90(void * this, byte param_1)
 * body: 004f1a90-004f1ac8
 */

undefined4 * __thiscall FUN_004f1a90(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_005ca898;
  FUN_004f81f0(*(void **)((int)this + 4),s_OnUnLoad_0060fb78);
  if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 4))(1);
  }
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


