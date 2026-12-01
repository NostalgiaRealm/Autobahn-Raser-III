
/* ==== FUN_004a9cd0 @ 004a9cd0 ==== 
 * signature: undefined4 * __thiscall FUN_004a9cd0(void * this, byte param_1)
 * body: 004a9cd0-004a9cef
 */

undefined4 * __thiscall FUN_004a9cd0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_005ca484;
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


