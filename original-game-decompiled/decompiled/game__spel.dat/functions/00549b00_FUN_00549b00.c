
/* ==== FUN_00549b00 @ 00549b00 ==== 
 * signature: undefined4 * __thiscall FUN_00549b00(undefined4 * param_1, char * param_2, undefined8 param_3)
 * body: 00549b00-00549b30
 */

undefined4 * __thiscall FUN_00549b00(undefined4 *param_1,char *param_2,undefined8 param_3)

{
  FUN_005497e0(param_1,param_2);
  param_1[10] = &PTR_FUN_005cbe28;
  *param_1 = &PTR_FUN_005cbe1c;
  *(undefined8 *)(param_1 + 8) = param_3;
  *(undefined8 *)(param_1 + 0xc) = param_3;
  param_1[10] = &PTR_FUN_005cbe18;
  return param_1;
}


