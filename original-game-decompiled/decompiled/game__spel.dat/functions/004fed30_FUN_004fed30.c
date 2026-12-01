
/* ==== FUN_004fed30 @ 004fed30 ==== 
 * signature: undefined4 * __fastcall FUN_004fed30(undefined4 * param_1)
 * body: 004fed30-004fed5a
 */

undefined4 * __fastcall FUN_004fed30(undefined4 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_005caa2c;
  param_1[3] = 10000;
  pvVar1 = _malloc(10000);
  param_1[1] = pvVar1;
  param_1[2] = 0;
  return param_1;
}


