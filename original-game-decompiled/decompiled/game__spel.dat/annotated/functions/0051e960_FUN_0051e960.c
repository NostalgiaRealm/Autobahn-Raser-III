
/* ==== FUN_0051e960 @ 0051e960 ==== 
 * signature: LPVOID __thiscall FUN_0051e960(void * this, byte param_1)
 * body: 0051e960-0051e996
 */

LPVOID __thiscall FUN_0051e960(void *this,byte param_1)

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


