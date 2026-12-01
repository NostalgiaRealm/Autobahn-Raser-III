
/* ==== FUN_00536140 @ 00536140 ==== 
 * signature: undefined __fastcall FUN_00536140(undefined4 * param_1)
 * body: 00536140-00536196
 */

void __fastcall FUN_00536140(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6278;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cbadc;
  local_4 = 0;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(1);
  }
  param_1[1] = 0;
  FUN_00535d30(param_1);
  ExceptionList = pvStack_c;
  return;
}


