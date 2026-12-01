
/* ==== FUN_004a8bd0 @ 004a8bd0 ==== 
 * signature: LPVOID __thiscall FUN_004a8bd0(void * this, byte param_1)
 * body: 004a8bd0-004a8c06
 */

LPVOID __thiscall FUN_004a8bd0(void *this,byte param_1)

{
  FUN_00599079(*(LPVOID *)((int)this + 4));
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


