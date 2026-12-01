
/* ==== FUN_005a7ef7 @ 005a7ef7 ==== 
 * signature: exception * __thiscall FUN_005a7ef7(void * this, byte param_1)
 * body: 005a7ef7-005a7f12
 */

exception * __thiscall FUN_005a7ef7(void *this,byte param_1)

{
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


