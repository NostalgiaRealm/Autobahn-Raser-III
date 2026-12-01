
/* ==== FUN_005aa1f5 @ 005aa1f5 ==== 
 * signature: uint __cdecl FUN_005aa1f5(uint param_1)
 * body: 005aa1f5-005aa215
 */

uint __cdecl FUN_005aa1f5(uint param_1)

{
  if ((param_1 != 0xffffffff) && (DAT_00622fc0 == -1)) {
    DAT_00622fc0 = param_1 & 0xff;
    return param_1 & 0xff;
  }
  return 0xffffffff;
}


