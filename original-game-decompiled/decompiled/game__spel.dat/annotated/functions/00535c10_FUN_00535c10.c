
/* ==== FUN_00535c10 @ 00535c10 ==== 
 * signature: undefined __fastcall FUN_00535c10(undefined4 * param_1)
 * body: 00535c10-00535c6e
 */

void __fastcall FUN_00535c10(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6218;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cba20;
  local_4 = 0;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 0x18))(1);
  }
  param_1[0xf] = 0;
  local_4 = 0xffffffff;
  FUN_00535c80(param_1);
  ExceptionList = pvStack_c;
  return;
}


