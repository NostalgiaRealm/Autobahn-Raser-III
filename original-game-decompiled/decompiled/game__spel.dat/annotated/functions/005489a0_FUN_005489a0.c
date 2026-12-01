
/* ==== FUN_005489a0 @ 005489a0 ==== 
 * signature: undefined4 * __thiscall FUN_005489a0(void * this, byte param_1)
 * body: 005489a0-005489bf
 */

undefined4 * __thiscall FUN_005489a0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_005cbd78;
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


