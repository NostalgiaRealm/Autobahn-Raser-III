
/* ==== FUN_005505b0 @ 005505b0 ==== 
 * signature: undefined4 * __thiscall FUN_005505b0(void * this, byte param_1)
 * body: 005505b0-005505cf
 */

undefined4 * __thiscall FUN_005505b0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_005cc0a4;
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


