
/* ==== FUN_00429190 @ 00429190 ==== 
 * signature: undefined __cdecl FUN_00429190(float param_1)
 * body: 00429190-004291db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00429190(float param_1)

{
  DAT_0071dcd8 = 1;
  if (50000.0 < param_1) {
    _DAT_0071dcdc = 50000.0;
    return;
  }
  if (param_1 < 0.0) {
    _DAT_0071dcdc = 0.0;
    return;
  }
  _DAT_0071dcdc = param_1;
  return;
}


