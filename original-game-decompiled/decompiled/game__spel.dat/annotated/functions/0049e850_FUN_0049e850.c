
/* ==== FUN_0049e850 @ 0049e850 ==== 
 * signature: undefined4 * __fastcall FUN_0049e850(undefined4 * param_1)
 * body: 0049e850-0049e875
 */

undefined4 * __fastcall FUN_0049e850(undefined4 *param_1)

{
  undefined1 local_1;
  
  FUN_0049aff0(param_1);
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  *(undefined1 *)(param_1 + 0xf) = local_1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *param_1 = &PTR_FUN_005ca24c;
  return param_1;
}


