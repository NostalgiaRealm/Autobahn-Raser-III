
/* ==== FUN_005b7408 @ 005b7408 ==== 
 * signature: undefined4 __stdcall FUN_005b7408(undefined4 param_1, uint param_2)
 * body: 005b7408-005b742e
 */

undefined4 FUN_005b7408(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_005b7396();
    return in_EAX;
  }
  FUN_005b7396();
  return in_EAX;
}


