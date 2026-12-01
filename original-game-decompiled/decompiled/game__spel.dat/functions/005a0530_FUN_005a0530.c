
/* ==== FUN_005a0530 @ 005a0530 ==== 
 * signature: undefined4 * __thiscall FUN_005a0530(void * this, byte param_1)
 * body: 005a0530-005a054b
 */

undefined4 * __thiscall FUN_005a0530(void *this,byte param_1)

{
  ~time_put<>(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


