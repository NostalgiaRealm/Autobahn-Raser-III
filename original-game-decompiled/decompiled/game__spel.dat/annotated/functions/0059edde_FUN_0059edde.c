
/* ==== FUN_0059edde @ 0059edde ==== 
 * signature: undefined2 * __stdcall FUN_0059edde(undefined2 * param_1, undefined2 * param_2, undefined4 param_3, undefined1 * param_4)
 * body: 0059edde-0059ee09
 */

undefined2 *
FUN_0059edde(undefined2 *param_1,undefined2 *param_2,undefined4 param_3,undefined1 *param_4)

{
  int in_EAX;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    in_EAX = FUN_0059d2ca(CONCAT22((short)((uint)in_EAX >> 0x10),*param_1));
    *param_4 = (char)in_EAX;
    param_4 = param_4 + 1;
  }
  return param_1;
}


