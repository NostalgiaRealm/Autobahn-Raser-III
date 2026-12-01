
/* ==== FUN_004b9fa0 @ 004b9fa0 ==== 
 * signature: undefined4 * __thiscall FUN_004b9fa0(void * this, byte param_1)
 * body: 004b9fa0-004b9fce
 */

undefined4 * __thiscall FUN_004b9fa0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_005ca4a0;
  if (*(LPVOID *)((int)this + 8) != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)this + 8));
  }
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


