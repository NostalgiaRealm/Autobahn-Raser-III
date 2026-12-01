
/* ==== FUN_005366d0 @ 005366d0 ==== 
 * signature: undefined4 * __thiscall FUN_005366d0(void * this, byte param_1)
 * body: 005366d0-005366ef
 */

undefined4 * __thiscall FUN_005366d0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_005cbaf4;
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


