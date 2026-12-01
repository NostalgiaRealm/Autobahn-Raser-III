
/* ==== FUN_004ba2d0 @ 004ba2d0 ==== 
 * signature: undefined4 * __thiscall FUN_004ba2d0(void * this, byte param_1)
 * body: 004ba2d0-004ba332
 */

undefined4 * __thiscall FUN_004ba2d0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0xc,*(int *)((int)this + -4),FUN_004ba2b0);
    if ((param_1 & 1) != 0) {
      FUN_00599079((undefined4 *)((int)this + -4));
    }
    return (undefined4 *)((int)this + -4);
  }
  *(undefined ***)this = &PTR_FUN_005ca4a4;
  if (*(LPVOID *)((int)this + 8) != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)this + 8));
  }
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


