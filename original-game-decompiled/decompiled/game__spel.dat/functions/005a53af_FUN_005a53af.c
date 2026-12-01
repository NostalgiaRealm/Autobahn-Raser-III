
/* ==== FUN_005a53af @ 005a53af ==== 
 * signature: undefined4 * __thiscall FUN_005a53af(void * this, byte param_1)
 * body: 005a53af-005a53ca
 */

undefined4 * __thiscall FUN_005a53af(void *this,byte param_1)

{
  ~time_put<>(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


