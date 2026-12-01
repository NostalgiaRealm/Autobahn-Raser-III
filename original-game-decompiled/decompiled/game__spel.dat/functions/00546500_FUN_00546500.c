
/* ==== FUN_00546500 @ 00546500 ==== 
 * signature: undefined4 * __thiscall FUN_00546500(void * this, byte param_1)
 * body: 00546500-0054651f
 */

undefined4 * __thiscall FUN_00546500(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_005cbcfc;
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


