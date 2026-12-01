
/* ==== FUN_005adf98 @ 005adf98 ==== 
 * signature: uint __cdecl FUN_005adf98(undefined4 param_1, uint param_2)
 * body: 005adf98-005adfad
 */

uint __cdecl FUN_005adf98(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}


