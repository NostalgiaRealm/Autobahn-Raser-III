
/* ==== FUN_004fed60 @ 004fed60 ==== 
 * signature: undefined4 * __thiscall FUN_004fed60(void * this, byte param_1)
 * body: 004fed60-004fed8b
 */

undefined4 * __thiscall FUN_004fed60(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_005caa2c;
  FUN_005a95cc(*(LPVOID *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


